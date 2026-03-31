#include <unistd.h>
#include <stdio.h>
#include <string.h>

int main()
{
   const char* message = "hola";
   const size_t message_bytes = strlen(message)*sizeof(char);

   char *memory = (char*) sbrk(message_bytes);

   strcpy(memory, message); //destiantion - source

   const char* second_message = "adios";
   const size_t message2_bytes = strlen(second_message)*sizeof(char);
   
   char *second_memory = (char*) sbrk(message2_bytes);
   strcpy(second_memory, second_message);
   brk(memory);
  

   //memory = "123456789"; //variable into stack, not alloc out. 
    
}
