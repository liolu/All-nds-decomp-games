#include "m2c.h"
s32 func_020178d8(s32 *, s32 *, s32 *);
extern s32 data_02195144;
extern s32 data_02195148;
typedef struct {
    s8 pad[0x18D4];
    u16 arr[1];
} G;
extern G *data_021cba20;
s32 func_020b10d8(s32 arg0, s32 arg1) {
    G *g   = data_021cba20;
    u16 *p = &g->arr[arg0];
    s32 v;
    if (arg1 < 0) {
        v = *p + arg1;
    } else {
        v = *p - arg1;
    }
    if (func_020178d8(&v, &data_02195144, &data_02195148) == 0) {
        return 0;
    }
    *p = v;
    return 1;
}
