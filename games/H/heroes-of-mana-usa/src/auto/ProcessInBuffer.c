#include "m2c.h"

int FindFinal(int, int);
void xcode_buf(int, int);
void ProcessStatement(int, int);
extern int *data_ov123_020db34c;
extern int data_ov123_020db350;

int ProcessInBuffer(int a, int n) {
    int len;
    int start;
    int e;
    start = n;
    e     = FindFinal(a, n);
    while (n > 0 && e != 0) {
        len                 = e - a;
        data_ov123_020db34c = &data_ov123_020db350;
        xcode_buf(a, len);
        ProcessStatement(a, len);
        n -= len + 7;
        a = e + 7;
        if (n > 0) {
            e = FindFinal(a, n);
        }
    }
    return start - n;
}
