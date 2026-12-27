/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
M2C_UNK func_ov001_020f3db0();               /* extern */
M2C_UNK func_ov001_020f3df4();               /* extern */
M2C_UNK func_ov001_020f5cf4();                      /* extern */
M2C_UNK func_ov001_020f93c8();               /* extern */
s32 func_ov001_02101870();                          /* extern */
M2C_UNK func_ov001_02101f78();                      /* extern */
M2C_UNK func_ov001_021143b4();               /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_0205a6a0;
extern M2C_UNK data_ov001_02166de4;
extern M2C_UNK data_ov001_0219bff4;

void func_ov001_02114258(void) {
    if (M2C_FIELD(&data_ov001_0219bff4, u8 *, 0xC) == 0) {
        return;
    }
    if (M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x28) == 1) {
        M2C_FIELD(&data_ov001_0219bff4, u8 *, 0xC) = 0U;
        return;
    }
    M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x14) = 0;
    if (M2C_FIELD(&data_ov001_0219bff4, s8 *, 0xE) == 0) {
        func_ov001_020f3db0(0);
        func_ov001_020f3db0(1);
        func_ov001_020f3df4(0);
        func_ov001_020f3df4(1);
        if (M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x3C) != 0) {
            M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x3C) = 0;
            func_ov001_020f5cf4();
        }
        if (func_ov001_0212fde0(0xDAD) == 0) {
            func_ov001_020f93c8(0);
            func_ov001_020f93c8(1);
        }
        func_ov001_021143b4(0);
        M2C_FIELD(&data_ov001_0219bff4, u8 *, 0xC)   = 0U;
        M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x38) = 0;
        if (M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x54) != 0) {
            func_0200a438();
            M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x54) = 0;
        }
        if ((M2C_FIELD(&data_0205a6a0, s32 *, 4) == 0x15) || (func_ov001_02101870() == 0x6A) ||
            (func_ov001_02101870() == 0x6C)) {
            func_ov001_02101f78();
        }
        M2C_FIELD(&data_ov001_02166de4, s8 *, 1) = 0;
        M2C_FIELD(&data_ov001_02166de4, s8 *, 0) = -1;
        return;
    }
    M2C_FIELD(&data_ov001_0219bff4, u8 *, 0xC) = 9U;
}
