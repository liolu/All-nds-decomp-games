/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02077584();                /* extern */
M2C_UNK func_020775b0();                 /* extern */
s32 func_020775e4();                             /* extern */
M2C_UNK func_02077604();                /* extern */
M2C_UNK func_02077630();                 /* extern */
M2C_UNK func_02077664();                /* extern */
M2C_UNK func_020776a8();                 /* extern */
void *func_ov003_0214761c();                        /* extern */
s32 func_ov003_02147acc();                        /* extern */
s32 func_ov003_02147afc();                        /* extern */

void func_ov003_021480a0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;
    void *temp_r4;

    temp_r4 = func_ov003_0214761c();
    if (arg0 > 0) {
        temp_r6 = func_ov003_02147acc((u8) arg0);
        if (func_ov003_02147afc() != 0) {
            if (!(func_020775e4(temp_r6) & 4)) {
                func_02077584(temp_r6, 1);
            }
            func_02077604(temp_r6, 1);
            func_02077664(temp_r6, 2);
        }
        temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x24);
        if ((temp_r0 >= 0) && (func_ov003_02147afc((u8) temp_r0) != 0)) {
            func_02077630((u8) M2C_FIELD(temp_r4, s32 *, 0x24), 1);
            func_020775b0((u8) M2C_FIELD(temp_r4, s32 *, 0x24), 1);
            func_020776a8((u8) M2C_FIELD(temp_r4, s32 *, 0x24), 2);
        }
        M2C_FIELD(temp_r4, s32 *, 0x24) = temp_r6;
        return;
    }
    temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 0x24);
    if (temp_r0_2 < 0) {
        return;
    }
    if (func_ov003_02147afc((u8) temp_r0_2) != 0) {
        func_02077630((u8) M2C_FIELD(temp_r4, s32 *, 0x24), 1);
        func_020775b0((u8) M2C_FIELD(temp_r4, s32 *, 0x24), 1);
        func_020776a8((u8) M2C_FIELD(temp_r4, s32 *, 0x24), 2);
    }
    M2C_FIELD(temp_r4, s32 *, 0x24) = arg0;
}
