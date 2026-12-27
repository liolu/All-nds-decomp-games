#include "m2c.h"
typedef struct {
    s32 a;
    void (*cb)(s32, s32);
    s32 c;
} S;
extern S data_022c24f8;
void func_02148a48(s32 x) {
    void (*cb)(s32, s32) = data_022c24f8.cb;
    s32 c                = data_022c24f8.c;
    if (data_022c24f8.a != 0) {
        data_022c24f8.a = 0;
    }
    if (cb != NULL) {
        data_022c24f8.cb = NULL;
        cb(x, c);
    }
}
