/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_02022994();                 /* extern */
M2C_UNK func_02082718();       /* extern */

void func_0200a22c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1F4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F4) & ~8);
        M2C_FIELD(arg0, s32 *, 0x1B4) = -1;
        M2C_FIELD(arg0, s32 *, 0x1C0) = 6;
        M2C_FIELD(arg0, s32 *, 0x1B8) = 0x3C;
        func_02082718(0x536, 0x3F, 0x800, arg0 + 0x2C);
    }
    M2C_FIELD(arg0, s32 *, 0x1F4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F4) & ~4);
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x1FC);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02004184(temp_r0 + 4, arg0 + 0x1F8);
        }
        M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
        temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x1FC);
        if (temp_r0_2 != 0) {
            func_02004174(temp_r0_2 + 4, arg0 + 0x1F8);
        }
    }
    M2C_FIELD(arg0, u8 *, 0x141) = (u8) (M2C_FIELD(arg0, u8 *, 0x141) & ~3);
    func_02022994(arg0, 0);
}
