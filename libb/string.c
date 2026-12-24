#include "vga_4.h"
#include "strlen.h"
unsigned int  j;

void printf(char *text)
{

// varabels 
    unsigned int i = 0; 


// put the start valeu     
    if ( j <= 160  )
{
     j = 160;
}


// put the open space key letter and put it on the screen.
    while (text[i] != '\0')
    {
      if (text[i] != '\n')
{
    
      VGA_MEMORY[j] = text[i];
      VGA_MEMORY[j + 1] = 0x07;
      i++;
      j = j + 2;
}
else 
{
   
        strlen();
        j= j + 160;
        text[i] = '\0'; 
}
}

}
// Endl: printf modele 


