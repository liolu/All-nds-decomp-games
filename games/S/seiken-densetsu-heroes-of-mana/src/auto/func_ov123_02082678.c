#include "m2c.h"

int func_ov123_02082b60(int, int);
void func_ov123_02082cdc(int, int);
void func_ov123_02082700(int, int);
extern int *data_ov123_020d6bec;
extern int data_ov123_020d6bf0;

int func_ov123_02082678(int a, int n) {
    int len;
    int start;
    int e;
    start = n;
    e     = func_ov123_02082b60(a, n);
    while (n > 0 && e != 0) {
        len                 = e - a;
        data_ov123_020d6bec = &data_ov123_020d6bf0;
        func_ov123_02082cdc(a, len);
        func_ov123_02082700(a, len);
        n -= len + 7;
        a = e + 7;
        if (n > 0) {
            e = func_ov123_02082b60(a, n);
        }
    }
    return start - n;
}
