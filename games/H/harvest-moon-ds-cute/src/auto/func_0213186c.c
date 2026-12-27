#include "m2c.h"
typedef struct {
    s32 a;
    void (*cb)(s32, s32);
    s32 c;
} S;
extern S data_022d2884;
void func_0213186c(s32 x) {
    void (*cb)(s32, s32) = data_022d2884.cb;
    s32 c                = data_022d2884.c;
    if (data_022d2884.a != 0) {
        data_022d2884.a = 0;
    }
    if (cb != NULL) {
        data_022d2884.cb = NULL;
        cb(x, c);
    }
}
