#include <stdio.h>

void swapValues(int *firstValue, int *secondValue)
{
    int temp = *firstValue;
    *firstValue = *secondValue;
    *secondValue = temp;
}

int main(void)
{
    int nunberCount;
    int numbers[100];
    
    if(scanf("%d",&numberCount)!= 1)
    {
        return 0;
    }

    /*配列の値を読み込む*/
    
    for (int inputIndex = 0; inputIndex < numberCount; inputIndex++)
    {
            scanf("%d", &numbers[inputIndex]);
    }

    /*選択ソートで昇順に並べ替える*/
    for (int currentPosition = 0; currentPosition < numberCount - 1; currentPosition++)
    {
        int minimumIndex = currentPosition;
        
        for (int searchIndex = currentPosition + 1; searchIndex < numberCount; searchIndex++)
        {
            if (numbers[searchIndex] < numbers[minimumIndex]) 
            {
                minimumIndex = searchIndex;
            }
        }
        if (minimumIndex != currentPosition)
        {
            swapValues(&numbers[currentPosition], &numbers[minimumIndex]);
        }
    }
    /*整列結果を入力する*/
    for (int outputIndex = 0; outputIndex < numberCount; outputIndex++)
    {
        printf("%d", numbers[outputIndex]);
        
        if (outputIndex < numberCount - 1)
        {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
