
#include <stdio.h>

void reverse_binary(int *source_number, int *result_number)
{
    int remaining = *source_number;
    int reversed = 0;

    // 入力された整数のビットを右から順番に取り出す
    while (remaining > 0)
    {
        reversed = (reversed << 1) | (remaining & 1);
        remaining = remaining >> 1;
    }

    // 計算した結果をポインタを通して呼び出し元に返す
    *result_number = reversed;
}

int main(void)
{
    int input_number;
    int output_number;

    scanf("%d", &input_number);

    if (input_number <= 0)
    {
        printf("NG");
        return 0;
    }

    reverse_binary(&input_number, &output_number);

    printf("%d,%d", input_number, output_number);

    return 0;
}
