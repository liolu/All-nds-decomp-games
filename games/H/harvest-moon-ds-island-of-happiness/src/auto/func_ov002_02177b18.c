#include "m2c.h"

M2C_UNK func_0203eb0c();                /* extern */
s32 func_02046a18();                         /* extern */
M2C_UNK func_02046d68();                     /* extern */
M2C_UNK func_0208c870();                     /* extern */
M2C_UNK func_ov002_02176bac();                   /* extern */
s32 func_ov002_02178a14();                          /* extern */
M2C_UNK func_ov002_0217948c();              /* extern */
M2C_UNK func_ov002_021794a8();          /* extern */
extern s32 data_02115210;

void func_ov002_02177b18(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;

    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_ov002_0217948c(arg1, M2C_FIELD(arg0, s16 *, 0x14));
    temp_r5 = data_02115210;
    func_ov002_02176bac(M2C_FIELD(arg0, s32 *, 0x18));
    temp_r4 = func_ov002_02178a14();
    temp_r0 = func_02046a18(temp_r5, M2C_FIELD(arg0, u8 *, 0x13));
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov002_021794a8(M2C_FIELD(arg0, s32 *, 0x1C), 0);
            func_0208c870(temp_r4, 0xFFU);
            break;
        case 2:
            func_ov002_021794a8(M2C_FIELD(arg0, s32 *, 0x1C), 0);
            func_0208c870(temp_r4, M2C_FIELD(arg0, u8 *, 0x13));
            break;
        case 1:
            func_ov002_021794a8(M2C_FIELD(arg0, s32 *, 0x1C), 1);
            func_0208c870(temp_r4, M2C_FIELD(arg0, u8 *, 0x13));
            break;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r0_2 == 0) {
        return;
    }
    func_0203eb0c(temp_r0_2, 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_02046d68(temp_r5, M2C_FIELD(arg0, u8 *, 0x13));
}
