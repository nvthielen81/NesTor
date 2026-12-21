#include "vga_4.h"
#include "scankey.h"


void printf(char *text)
{

    
    unsigned int i = 0; 
    unsigned int j = 0;

    while (text[i] != '\0')
    {
      VGA_MEMORY[j] = text[i];
      VGA_MEMORY[j + 1] = 0x07;
      i++;
      j = j + 2;
    }


    scan_key(text);


}
