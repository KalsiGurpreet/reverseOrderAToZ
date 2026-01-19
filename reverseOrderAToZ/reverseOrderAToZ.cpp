#include<stdio.h>

int main()
{
	char series[26];
	char seriesGreat[5];
	short i = 0;
	for (i = 0; i < 26; i++)
	{
		series[i] = 97 + i;
	}
	
	for (i = 25; i >= 0; i--)
	{
		printf("%c\n", series[i]);
	}
	for (i = 0; i < 26; i++)
	{
		if (series[i] == 'a')
			seriesGreat[3] = series[i];
		if (series[i] == 'e')
			seriesGreat[2] = series[i];
		if (series[i] == 'g')
			seriesGreat[0] = series[i];
		if (series[i] == 'r')
			seriesGreat[1] = series[i];
		if (series[i] == 't')
			seriesGreat[4] = series[i];
	}
	for (i = 0; i < 5; i++)
	{
		printf("%c", seriesGreat[i]);
	}
	
	return 0;
}


