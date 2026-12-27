/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern s32 data_021cf9ac;
typedef struct {
    u8 x;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 5;
    u16 c0 : 1;
    u16 c1 : 15;
} E;
void func_020a2bf8(s32 *a, s32 b, s32 c) {
    s32 i = a[0];
    s32 g = data_021cf9ac;
    E *e  = (E *) ((i - 1) * 0x28 + (g + 0x52a4));
    if (c != 0) {
        e->b1 = 1;
    } else {
        e->b0 = 1;
        e->c0 = 1;
    }
    e->b2 = 1;
}
