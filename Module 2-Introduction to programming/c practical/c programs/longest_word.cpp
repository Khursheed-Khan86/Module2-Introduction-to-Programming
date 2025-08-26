#include<stdio.h>
main()
{
    char sentence[200];
	int i=0,max_len=0,current_len=0,start=0;
	printf("Enter string: ");
	fgets(sentence,sizeof(sentence),stdin);
	//printf("%s",sentence);
	 while (sentence[i] != '\0') {
        if (sentence[i] != ' ' && sentence[i] != '\t' && sentence[i] != '\n') {
            current_len++;
        } else {
            if (current_len > max_len) {
                max_len = current_len;
               start = i - current_len;
            }
            current_len = 0;
        }
	i++;
}
if (current_len > max_len) {
        max_len = current_len;
       start = i - current_len;
    }
     printf("Longest word: ");
    for (int j = 0; j < max_len; j++) {
        printf("%c", sentence[start + j]);
    }
   
}
