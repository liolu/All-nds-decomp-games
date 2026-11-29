#include "m2c.h"
typedef struct {
    s32 m[9];
} Mtx33;
extern void func_020084c0(Mtx33 *);
extern void func_0200adc4(Mtx33 *);
extern u8 *data_ov000_02051548;
void func_ov004_020bc48c(void) {
    Mtx33 m;
    u8 *b;
    func_020084c0(&m);
    b      = data_ov000_02051548;
    m.m[0] = *(s32 *) (b + 0x29c);
    m.m[1] = *(s32 *) (b + 0x2a8);
    m.m[2] = *(s32 *) (b + 0x2b4);
    m.m[3] = *(s32 *) (b + 0x2a0);
    m.m[4] = *(s32 *) (b + 0x2ac);
    m.m[5] = *(s32 *) (b + 0x2b8);
    m.m[6] = *(s32 *) (b + 0x2a4);
    m.m[7] = *(s32 *) (b + 0x2b0);
    m.m[8] = *(s32 *) (b + 0x2bc);
    func_0200adc4(&m);
}
