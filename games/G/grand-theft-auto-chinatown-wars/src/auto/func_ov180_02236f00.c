/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053864();
void func_ov180_02235234();
s32 func_ov180_0223590c();
void func_0200837c();
void func_ov180_02236c0c();
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov180_02236f00(s32 arg0, s32 arg1) {
    s32 temp_r3;

    func_02053864(arg0, arg1);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0xD8);
    if ((temp_r3 != 5) && (M2C_FIELD(arg0, s32 *, 0xAC) == 2)) {
        func_ov180_02235234(M2C_FIELD(arg0, s32 *, 0xC0), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), temp_r3);
        if (func_ov180_0223590c(M2C_FIELD(arg0, s32 *, 0xC0)) != 0) {
            func_0200837c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xEAC, 2, 1);
            func_ov180_02236c0c(arg0);
        }
    }
}
