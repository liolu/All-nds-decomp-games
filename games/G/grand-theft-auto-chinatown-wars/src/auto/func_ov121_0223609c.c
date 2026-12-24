/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005598();       /* extern */
M2C_UNK func_0205ba4c(); /* extern */
M2C_UNK func_0205baf4();                 /* extern */
M2C_UNK func_0213506c();   /* extern */
M2C_UNK func_ov121_022361e0();   /* extern */
extern M2C_UNK data_ov121_02236b7c;

void func_ov121_0223609c(void *arg0, s32 arg1, u32 *arg2, void *arg3, u32 arg4, u32 arg5) {
    s32 sp124[32];
    s32 spA4[32];
    s32 sp64[16];
    s32 sp24[16];
    s32 sp1C[2];
    s32 sp14[2];
    u32 temp_r1;
    u32 temp_r1_2;
    void *temp_r2;
    void *temp_r2_2;

    if ((arg1 > 0xAF) && (arg1 < 0xD2)) {
        temp_r1 = *arg2;
        if (temp_r1 <= arg4) {
            return;
        }
        *arg2 = temp_r1 - 1;
        func_0205baf4(arg3, 5);
        func_0213506c(sp64, &data_ov121_02236b7c, *arg2);
        (*(s32 **) sp1C)          = sp124;
        M2C_FIELD(sp1C, s32 *, 4) = 0x40;
        func_02005598(sp64, sp1C);
        func_0205ba4c(arg3, sp124, 0, M2C_FIELD(arg0, s32 *, 0x1FC), M2C_FIELD(arg0, s32 *, 0x200), 0xB0, 0xC, 0x40, 1);
        if (*arg2 == arg4) {
            func_ov121_022361e0(arg0, M2C_FIELD(arg3, void **, 0xC0), 5);
            return;
        }
        func_ov121_022361e0(arg0, M2C_FIELD(arg3, void **, 0xC0), 1);
        temp_r2 = M2C_FIELD(arg3, void **, 0xBC);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
        }
    } else if ((arg1 > 0xD2) && (arg1 < 0xF5) && (temp_r1_2 = *arg2, (temp_r1_2 < arg5))) {
        *arg2 = temp_r1_2 + 1;
        func_0205baf4(arg3, 5);
        func_0213506c(sp24, &data_ov121_02236b7c, *arg2);
        (*(s32 **) sp14)          = spA4;
        M2C_FIELD(sp14, s32 *, 4) = 0x40;
        func_02005598(sp24, sp14);
        func_0205ba4c(arg3, spA4, 0, M2C_FIELD(arg0, s32 *, 0x1FC), M2C_FIELD(arg0, s32 *, 0x200), 0xB0, 0xC, 0x40, 1);
        if (*arg2 == arg5) {
            func_ov121_022361e0(arg0, M2C_FIELD(arg3, void **, 0xBC), 5);
            return;
        }
        func_ov121_022361e0(arg0, M2C_FIELD(arg3, void **, 0xBC), 1);
        temp_r2_2 = M2C_FIELD(arg3, void **, 0xC0);
        if (temp_r2_2 != NULL) {
            M2C_FIELD(temp_r2_2, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2_2, u8 *, 0x12) & 3));
        }
    }
}
