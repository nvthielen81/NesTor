
static char* const VGA_MEMORY = (char*)0xb8000;
static const int VGA_WIDTH = 80;
static const int VGA_HEIGHT = 25; 

void kernel_early()
{
 
    const char *text_hallo_kernel = "kernel handeler [ OK ]";
    unsigned int i = 0; 
    unsigned int j = 0;

    while (text_hallo_kernel[i] != '\0')
    {
      VGA_MEMORY[j] = text_hallo_kernel[i];
      VGA_MEMORY[j + 1] = 0x07;
      i++;
      j = j + 2;
    }
    

}



void main()
{




}