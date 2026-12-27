#include "m2c.h"
s32 func_02014488(s32 *, s32 *, s32 *);
extern s32 data_02188d28;
extern s32 data_02188d1c;
typedef struct {
    s8 pad[0x18D4];
    u16 arr[1];
} G;
extern G *data_021c230c;
s32 func_020a7c38(s32 arg0, s32 arg1) {
    G *g   = data_021c230c;
    u16 *p = &g->arr[arg0];
    s32 v  = *p + arg1;
    if (func_02014488(&v, &data_02188d28, &data_02188d1c) == 0) {
        return 0;
    }
    *p = v;
    return 1;
}
