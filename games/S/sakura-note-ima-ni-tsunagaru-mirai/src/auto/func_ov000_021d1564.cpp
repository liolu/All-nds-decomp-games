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
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39(s32, s32);
};
extern "C" {
s32 func_020591f8(s8 *);
s32 func_0205924c(s8 *, s32);
void func_ov000_021d1564(s8 *arg0) {
    s32 var_r1;

    var_r1 = func_0205924c(arg0, func_020591f8(arg0));
    if (M2C_FIELD(arg0, u16 *, 0x4F0) != 0) {
        if (((u32) (M2C_FIELD(arg0, u16 *, 0x7C4) << 0x16) >> 0x1F) == 0) {
            var_r1 = (s32) M2C_FIELD(arg0, u16 *, 0x4F0);
        } else {
            var_r1 = (s32) (u16) (var_r1 + M2C_FIELD(arg0, u16 *, 0x4F0));
        }
    } else if (((u32) (M2C_FIELD(arg0, u16 *, 0x7C4) << 0x16) >> 0x1F) == 0) {
        var_r1 = 0;
    }
    ((VC0 *) arg0)->d39(var_r1, 0x1000);
}
}
