#include "m2c.h"
typedef struct {
    s32 a;
    void (*cb)(s32, s32);
    s32 c;
} S;
extern S data_022cbd04;
void func_02148280(s32 x) {
    void (*cb)(s32, s32) = data_022cbd04.cb;
    s32 c                = data_022cbd04.c;
    if (data_022cbd04.a != 0) {
        data_022cbd04.a = 0;
    }
    if (cb != NULL) {
        data_022cbd04.cb = NULL;
        cb(x, c);
    }
}
