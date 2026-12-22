/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a7a0();                 /* extern */
M2C_UNK func_0204a7c4();             /* extern */
void *func_0206a510();                   /* extern */

void func_0204111c(void *arg0, M2C_UNK arg1) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;

    if (func_0204a7a0(arg0 + 8, 0x20000000) != 0) {
        M2C_FIELD(arg0, s16 *, 0x5FC) = 0;
        M2C_FIELD(arg0, s16 *, 0x5FE) = 0;
        func_0204a7c4(arg0 + 8, 0x20000000);
    }
    if (func_0204a7a0(arg0 + 0xC, 0x8000) != 0) {
        M2C_FIELD(arg0, s8 *, 0x100)  = 0;
        M2C_FIELD(arg0, s16 *, 0x106) = 0;
        M2C_FIELD(arg0, s16 *, 0x108) = 0;
        M2C_FIELD(arg0, s16 *, 0x10A) = 0;
        func_0204a7c4(arg0 + 0xC, 0x4000);
        func_0204a7c4(arg0 + 0xC, 0x8000);
    }
    if (!(M2C_FIELD(func_0206a510(M2C_FIELD(arg0, u8 *, 0x620), arg1), u16 *, 0x14) & 0x3004)) {
        temp_r0 = M2C_FIELD(arg0, s16 *, 0x104);
        if ((s32) temp_r0 > 0) {
            M2C_FIELD(arg0, s16 *, 0x104) = (s16) (temp_r0 - 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x104) <= 0) {
                M2C_FIELD(arg0, s16 *, 0x104) = 0;
                func_0204a7c4(arg0 + 8, 0x80);
            }
        }
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x114);
        if ((s32) temp_r0_2 > 0) {
            M2C_FIELD(arg0, s16 *, 0x114) = (s16) (temp_r0_2 - 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x114) <= 0) {
                M2C_FIELD(arg0, s16 *, 0x114) = 0;
                func_0204a7c4(arg0 + 8, 0x400);
            }
        }
        temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x116);
        if ((s32) temp_r0_3 > 0) {
            M2C_FIELD(arg0, s16 *, 0x116) = (s16) (temp_r0_3 - 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x116) <= 0) {
                M2C_FIELD(arg0, s16 *, 0x116) = 0;
                func_0204a7c4(arg0 + 0xC, 0x04000000);
            }
        }
    }
    func_0204a7c4(arg0 + 8, 0x40000000);
    func_0204a7c4(arg0 + 8, 0x80000000);
}
