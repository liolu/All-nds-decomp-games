#include "m2c.h"

M2C_UNK **func_0204e330();                   /* extern */
M2C_UNK func_0204ffe4();             /* extern */
M2C_UNK func_0207d508();                            /* extern */
M2C_UNK func_ov005_020c3678(); /* extern */
extern s32 data_020b8260;
extern M2C_UNK data_ov005_020c4e78;

void func_ov005_020c04d0(void *arg0) {
    M2C_UNK **temp_r0;
    M2C_UNK **temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    u8 temp_r9;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x20);
    temp_r0 = M2C_FIELD(arg0, M2C_UNK ***, 0x34);
    temp_r5 = M2C_FIELD(temp_r1, s32 *, 0x54);
    temp_r6 = M2C_FIELD(temp_r1, s32 *, 0x58);
    temp_r7 = M2C_FIELD(temp_r1, s32 *, 0xA8);
    temp_r8 = M2C_FIELD(temp_r1, s32 *, 0xAC);
    temp_r9 = M2C_FIELD(temp_r1, u8 *, 0xB1);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(M2C_UNK **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, M2C_UNK ***, 0x34) = NULL;
    }
    temp_r0_2 = func_0204e330(0x48);
    if (temp_r0_2 != NULL) {
        func_0207d508();
        *temp_r0_2 = &data_ov005_020c4e78;
    }
    M2C_FIELD(arg0, M2C_UNK ***, 0x34) = temp_r0_2;
    func_ov005_020c3678(temp_r0_2, temp_r5, temp_r6, temp_r7, temp_r8, (s32) temp_r9);
    func_0204ffe4(data_020b8260, temp_r0_2);
    M2C_FIELD(arg0, s8 *, 0x599) = 1;
}
