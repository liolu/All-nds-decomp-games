/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct VC0 {
    virtual void d0();
    virtual void v();
};

struct Obj57f {
    u8 unk_00[4];
    u8 sub_04[0x0C];
    u8 sub_10[0x64];
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
};

static inline u16 IrqSet(u16 on) {
    u16 old = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = on;
    return old;
}

extern "C" {
s32 func_0200da18(void *p);
s32 func_0202f630(s32 a, s32 b);
s32 func_0201791c(void *p, s32 v);
s32 func_02017904(void *p, s32 v);
void func_0202f688(s32 a, s32 b);
void func_0202f658(s32 a);
void func_020178a4(void *p, s32 v);

void func_0202f8cc(Obj57f *arg0) {
    s32 temp_r5;
    s32 temp_r0;
    u16 temp_r1;

    if (func_0200da18((u8 *) arg0 + 0x10) != 0) {
        temp_r1 = IrqSet(0);
        temp_r5 = arg0->f78;
        if (func_0202f630(temp_r5, temp_r1) == 4) {
            arg0->f78 = func_0201791c((u8 *) arg0 + 4, arg0->f78);
            func_020178a4((u8 *) arg0 + 4, temp_r5);
            if (temp_r5 != 0) {
                ((VC0 *) temp_r5)->v();
            }
            arg0->f74 -= 1;
        }
        arg0->f7C += 1;
        IrqSet(1);
    } else {
        arg0->f7C = 0;
        arg0->f78 = 0;
    }
    temp_r0 = func_02017904((u8 *) arg0 + 4, arg0->f78);
    if (temp_r0 == 0) {
        arg0->f78 = 0;
        return;
    }
    arg0->f78 = temp_r0;
    func_0202f688(temp_r0, arg0->f80);
    func_0202f658(temp_r0);
}
}
