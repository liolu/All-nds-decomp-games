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
    virtual void v(s32);
};
extern "C" {
void func_020357e8(...);
s32 func_02039360(...);
s32 func_02008a40(...);
void func_0205d1a8(...);
void func_0203b280(...);
s8 **func_0203936c(...);                             
s32 func_020597c4(...);                         
extern M2C_UNK data_020940d0;
extern M2C_UNK data_02094114;
extern M2C_UNK data_021ba59c;

void func_0203977c(s32 arg0) {
    s8 **var_r4;
    s8 **temp_r0;
    s32 temp_r0_2;

    s32 sp4[3];

    temp_r0 = (s8 **) (func_0203936c());
    var_r4 = (s8 **) (temp_r0);
    if (var_r4 != 0) {
        ((VC0 *) (temp_r0))->v((s32) (&sp4[0]));
        if (sp4[0] < 0) {
            sp4[0] = 0;
        }
        if (sp4[0] > 0x100000) {
            sp4[0] = 0x100000;
        }
        if (sp4[1] < 0) {
            sp4[1] = (s32) (0);
        }
        if (sp4[1] > 0xC0000) {
            sp4[1] = (s32) (0xC0000);
        }
        func_020357e8(&data_021ba59c, arg0 + 0xEC, 0x80000, sp4[0], 0x155);
        func_020357e8(&data_021ba59c, arg0 + 0x100, func_02039360(arg0) << 0xC, sp4[1] - 0x10000, 0x155);
        func_020357e8(&data_021ba59c, arg0 + 0x114, 0x2000, 0x60, 0x155);
        func_020357e8(&data_021ba59c, arg0 + 0x128, 0x1000, 0x60, 0x155);
        temp_r0_2 = (s32) (func_020597c4(var_r4));
        if ((temp_r0_2 != 2) && (temp_r0_2 != 3) && (temp_r0_2 != 4)) {
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x1D0) != 0) {
            if (var_r4 != 0) {
                var_r4 = (s8 **) ((s8 **) func_02008a40(var_r4, &data_020940d0, &data_02094114, -1));
            }
            if (var_r4 != 0) {
                func_0205d1a8(var_r4);
            }
            M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) (0);
        }
        func_0203b280(arg0);
        return;
    }
    func_020357e8(&data_021ba59c, arg0 + 0x114, 0x2000, 0x60, 0x155);
    func_020357e8(&data_021ba59c, arg0 + 0x128, 0x1000, 0x60, 0x155);
}
}
