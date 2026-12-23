/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */
void *func_0200a34c();                           /* extern */
M2C_UNK func_020224e0();                 /* extern */
M2C_UNK func_02075f4c();          /* extern */

void func_020094c0(void *arg0) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r2;

    M2C_FIELD(arg0, void **, 0x1AC) = func_0200a34c(M2C_FIELD(arg0, s32 *, 0x130));
    func_020224e0(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0x14));
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 8);
    if (temp_r0 != 0) {
        func_02075f4c(temp_r0, 0, 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x1FC);
    if (temp_r0_2 != 0) {
        if (temp_r0_2 != 0) {
            func_02004184(temp_r0_2 + 4, arg0 + 0x1F8);
        }
        M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
        temp_r0_3                     = M2C_FIELD(arg0, s32 *, 0x1FC);
        if (temp_r0_3 != 0) {
            func_02004174(temp_r0_3 + 4, arg0 + 0x1F8);
        }
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x130);
    if ((temp_r2 == 0x22B) || (temp_r2 == 0x1F9)) {
        M2C_FIELD(arg0, s32 *, 0x1F4) = (s32) (8 | M2C_FIELD(arg0, s32 *, 0x1F4));
    }
}
