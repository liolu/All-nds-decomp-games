/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual s32 v(s32);
};

extern "C" {
void func_02034c70(void *p, s32 a, s32 b, s32 c);
void func_0207bfb4(VC0 *p, s32 a);
s32 func_02075adc(VC0 *p);
void func_0207c070(VC0 *p, s32 a, s32 b, s32 c);
void func_020740cc(VC0 *p, s32 a, s32 b);
extern s32 data_021ba59c;
extern u16 data_020af544[];

void func_0207c4b0(VC0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 state;

    state = *(u32 *) ((u8 *) arg0 + 0x380);
    switch (state) {
    case 0:
        func_02034c70(&data_021ba59c, 0, 0x35D, 1);
        return;
    case 7:
        func_02034c70(&data_021ba59c, 0, 0x35E, 1);
        return;
    case 1:
        func_0207bfb4(arg0, *(s32 *) ((u8 *) arg0 + 0x68));
        *(u32 *) ((u8 *) arg0 + 0x380) = 2;
        return;
    case 2:
        if ((data_020af544[1] & 3) == 0 && func_02075adc(arg0) == 0) {
            return;
        }
        *(u32 *) ((u8 *) arg0 + 0x380) = 3;
        return;
    case 3:
        *(u32 *) ((u8 *) arg0 + 0x380) = 4;
        return;
    case 4:
        func_0207c070(arg0, state, arg2, arg3);
        func_020740cc(arg0, 0, 9);
        *(u32 *) ((u8 *) arg0 + 0x380) = 5;
        return;
    case 5:
        arg0->v(1);
        return;
    }
}
}
