/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov177_022354b4();
s32 func_ov177_022355dc();
void func_ov177_0223539c();
void func_ov177_02235728();
void func_ov177_02235a70();
void func_ov177_02235bd0();
extern s32 data_027e02cc;

void func_ov177_02235310(void *arg0) {
    s32 temp_r1;
    u32 var_r4;
    void *var_r5;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (func_ov177_022354b4((s32) arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0xA8) = 0;
                M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) + 1);
                M2C_FIELD(arg0, s32 *, 0xF4) = (s32) data_027e02cc;
            }
            break;
        case 1:
            if (func_ov177_022355dc((s32) arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0xA8) = 0;
                M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) + 1);
            }
            break;
    }
    func_ov177_0223539c((s32) arg0);
    func_ov177_02235728((s32) arg0);
    func_ov177_02235a70((s32) arg0);
    var_r4 = 0;
    var_r5 = arg0 + 0x110;
    do {
        func_ov177_02235bd0((s32) var_r5);
        var_r4 += 1;
        var_r5 += 0x10;
    } while (var_r4 < 0x14U);
}
