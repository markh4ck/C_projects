//hexdump

#include <stdio.h>
#include <stdlib.h>



int main()
{
	int c;
	int mem_i = 0;
	char *s = (char*) calloc(0x10, sizeof(char));   //create buffer
	while((c = getchar()) != EOF)
	{
		
                if((mem_i & 0x0F) == 0x0)
		{

		  if (mem_i != 0) printf("\n");	
		  printf("%08x ", mem_i);
		
		}

		s[mem_i % 16] = c;

		printf("%02x  ", c);
	        mem_i++; 
	
	}

	printf("\n");
}
