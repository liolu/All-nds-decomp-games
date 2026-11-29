#include "m2c.h"

M2C_UNK func_ov111_020e26a4();                      /* extern */
s32 func_ov111_020e2be0(M2C_UNK);                   /* extern */
M2C_UNK func_ov111_020e2c00(M2C_UNK);               /* extern */
M2C_UNK func_ov111_020e525c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov111_020e52b8();                      /* extern */
M2C_UNK func_ov111_020e5620(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov111_020e5644(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
extern s32 data_ov111_020ec188;
extern s32 data_ov111_020ec190;
extern M2C_UNK data_ov111_020ec19c;
extern M2C_UNK data_ov111_020ec654;

void func_ov111_020e2d04(void) {
    s32 var_r4;

    func_ov111_020e26a4();
    M2C_FIELD(&data_ov111_020ec654, s32 *, 0) = 0x200;
    M2C_FIELD(&data_ov111_020ec654, s32 *, 8) = 1;
    func_ov111_020e52b8();
    if ((((u32) (M2C_FIELD(&data_ov111_020ec19c, s32 *, 8) << 0x1C) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(&data_ov111_020ec19c, s32 *, 8) << 0x19) >> 0x1F) == 0)) {
        func_ov111_020e5620(0xE8, (((u32) (M2C_FIELD(&data_ov111_020ec19c, s32 *, 8) << 0x11) >> 0x1F) * 0x48) + 0x38, 0x81,
                            0);
    }
    if ((((u32) (M2C_FIELD(&data_ov111_020ec654, s32 *, 0x410) << 0xC) >> 0x1F) != 0) &&
        (((u32) (data_ov111_020ec188 << 0x1F) >> 0x1F) == 0)) {
        if (((u32) (data_ov111_020ec190 << 0x1F) >> 0x1F) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_ov111_020e5644(0x70, 0xA8, func_ov111_020e2be0(0) + 0x1B, 0, var_r4);
        func_ov111_020e5644(0x98, 0xA8, func_ov111_020e2be0(1) + 0x15, 0, var_r4);
        func_ov111_020e5644(0xC0, 0xA8, func_ov111_020e2be0(2) + 0x17, 0, var_r4);
        func_ov111_020e5644(0xE8, 0xA8, func_ov111_020e2be0(3) + 0x19, 0, var_r4);
    }
    func_ov111_020e2c00(0);
    func_ov111_020e525c(0, 0x400);
}
