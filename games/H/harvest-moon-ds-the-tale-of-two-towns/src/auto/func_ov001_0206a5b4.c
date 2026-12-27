/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02001058();                             /* extern */

void func_ov001_0206a5b4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r6 = M2C_FIELD(arg0, s32 *, 4);
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x18);
    if (func_02001058(temp_r6 - temp_r5) <= temp_r7) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r5;
    } else {
        temp_r0 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r6 < temp_r5) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 + temp_r7);
        } else {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 - temp_r7);
        }
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0);
    temp_r7_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (func_02001058(temp_r6_2 - temp_r5_2) <= temp_r7_2) {
        M2C_FIELD(arg0, s32 *, 0) = temp_r5_2;
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r6_2 < temp_r5_2) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r0_2 + temp_r7_2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r0_2 - temp_r7_2);
}
