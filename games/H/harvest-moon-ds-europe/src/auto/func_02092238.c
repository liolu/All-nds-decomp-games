#include "m2c.h"

M2C_UNK func_02097aec(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_02097bdc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02097cdc(void *, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020c0870(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02125760(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_02139098(void *, M2C_UNK);             /* extern */
M2C_UNK func_02139e54(s32, void *, M2C_UNK);        /* extern */
extern M2C_UNK data_02188a8c;
extern M2C_UNK data_02188a90;
extern M2C_UNK data_02188a94;
extern M2C_UNK data_022bcf4c;

void func_02092238(void *arg0) {
    u16 temp_r1;

    if (M2C_FIELD(arg0, u16 *, 0x902) == 1) {
        return;
    }
    func_02139098(arg0 + 0x92E, 0x600);
    func_02139e54(0x801F, arg0 + 0x92E, 0x600);
    func_02097cdc(arg0 + 0x92E, 0x261, 0x16, 4, 2, 8);
    func_02097cdc(arg0 + 0x92E, 0x2A1, 0xE, 4, 2, 8);
    func_02097cdc(arg0 + 0x92E, 0x3B, 0x12, 4, 2, 8);
    func_02097cdc(arg0 + 0x92E, 0x268, 0xA, 1, 2, 8);
    func_02097aec(arg0 + 0x92E, 0x266, 2, 8, &data_02188a90, 0xA);
    func_02097aec(arg0 + 0x92E, 0x269, 2, 8, &data_02188a94, 0);
    func_02097aec(arg0 + 0x92E, 0x2A6, 5, 8, &data_02188a8c, 0);
    func_02097bdc(arg0 + 0x92E, 0x1A1, 6, 6, 7);
    M2C_FIELD(arg0, u16 *, 0x900) = (u16) (M2C_FIELD(arg0, u16 *, 0x900) + 1);
    temp_r1                       = M2C_FIELD(arg0, u16 *, 0x900);
    if ((u32) temp_r1 >= 0x5AU) {
        M2C_FIELD(arg0, u16 *, 0x902) = 1U;
    } else if ((u32) temp_r1 >= 0x3CU) {
        func_02097cdc(arg0 + 0x92E, 0x107, 0x40, 0x11, 5, 8);
        func_020c0870(0xD4, 2);
    } else if ((u32) temp_r1 >= 0x28U) {
        func_02097cdc(arg0 + 0x92E, 0x10D, 0xE0, 4, 6, 8);
    } else if ((u32) temp_r1 >= 0x14U) {
        func_02097cdc(arg0 + 0x92E, 0x10D, 0xE4, 4, 6, 8);
    } else {
        func_02097cdc(arg0 + 0x92E, 0x10D, 0xE8, 4, 6, 8);
    }
    if (M2C_FIELD(arg0, u16 *, 0x900) == 0x28) {
        M2C_FIELD(arg0, s8 *, 0xD5A6) = 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x900) == 0x5A) {
        M2C_FIELD(arg0, s8 *, 0xD5A6) = 0;
        M2C_FIELD(arg0, s8 *, 0xD5A8) = 1;
    }
    func_02125760(&data_022bcf4c, 0, 0x7F, arg0 + 4, 0);
}
