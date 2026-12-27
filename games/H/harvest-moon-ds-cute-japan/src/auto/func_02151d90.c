#include "m2c.h"
typedef struct {
    s32 a;
    void (*cb)(s32, s32);
    s32 c;
} S;
extern S data_022ef238;
void func_02151d90(s32 x) {
    void (*cb)(s32, s32) = data_022ef238.cb;
    s32 c                = data_022ef238.c;
    if (data_022ef238.a != 0) {
        data_022ef238.a = 0;
    }
    if (cb != NULL) {
        data_022ef238.cb = NULL;
        cb(x, c);
    }
}
