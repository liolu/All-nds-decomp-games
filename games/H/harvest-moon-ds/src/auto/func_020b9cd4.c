/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 p0[1];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 5;
    u8 p1[0x26];
} E;
typedef struct {
    s32 x;
} A;
extern s32 data_021c8c5c;
static inline E *get(s32 i) {
    s32 t = data_021c8c5c + 0x523C;
    return (E *) (t + (i - 1) * 0x28);
}
void func_020b9cd4(A *a, s32 v) {
    get(a->x)->b2 = (u8) v;
}
