/* compiler: 2.0/sp2p2 */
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
    virtual void v();
};
typedef struct {
    s32 a, b, c;
} V12;
extern "C" {
s8 *func_ov002_020eed7c(s32 arg0, s32 arg1, s32 arg2) {
    s8 *var_r4;
    s8 *var_r5;
    V12 tmp;

    if (arg1 == 0) {
        var_r4 = (s8 *) ((arg2 * 0xC) + ((arg1 * 0x30) + (arg0 + 0x194)));
        var_r5 = (s8 *) (M2C_FIELD((arg0 + (arg2 * 4)), s8 **, 0x70));
    } else {
        var_r4 = (s8 *) ((arg2 * 0xC) + ((arg1 * 0x30) + (arg0 + 0x224)));
        var_r5 = (s8 *) (M2C_FIELD((arg0 + (arg2 * 4)), s8 **, 0x7C));
    }
    if (var_r5 != 0) {
        if (((u32) (M2C_FIELD(var_r5, u8 *, 0xE5) << 0x1F) >> 0x1F) == 0) {
            ((VC0 *) (var_r5))->v();
        }
        tmp.c           = M2C_FIELD(var_r5, s32 *, 0x70);
        tmp.b           = M2C_FIELD(var_r5, s32 *, 0x60);
        tmp.a           = M2C_FIELD(var_r5, s32 *, 0x50);
        *(V12 *) var_r4 = tmp;
    }
    return var_r4;
}
}
