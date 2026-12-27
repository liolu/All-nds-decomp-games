#include "m2c.h"
s32 func_02016794(s32 *, s32 *, s32 *);
extern s32 data_02192284;
extern s32 data_0219227c;
typedef struct {
    s8 pad[0x193C];
    u16 arr[1];
} G;
extern G *data_021eeebc;
s32 func_020ac620(s32 arg0, s32 arg1) {
    G *g   = data_021eeebc;
    u16 *p = &g->arr[arg0];
    s32 v  = *p + arg1;
    if (func_02016794(&v, &data_02192284, &data_0219227c) == 0) {
        return 0;
    }
    *p = v;
    return 1;
}
