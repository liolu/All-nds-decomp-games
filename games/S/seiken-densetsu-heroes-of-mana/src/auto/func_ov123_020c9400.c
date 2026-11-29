#include "m2c.h"

M2C_UNK func_0200ef44(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
M2C_UNK func_ov123_020c86cc();                      /* extern */
s32 func_ov123_020c8868();                          /* extern */
s32 func_ov123_020c8894();                          /* extern */
s32 func_ov123_020c8a68(void *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_ov123_020c95d4();                          /* extern */
M2C_UNK func_ov123_020c997c();                      /* extern */
M2C_UNK func_ov123_020c9b1c();                      /* extern */
s32 func_ov123_020c9b90();                          /* extern */
extern M2C_UNK data_ov123_020dfc64;
extern M2C_UNK func_ov123_020c9bcc;

void func_ov123_020c9400(void) {
    u32 temp_r0;

    func_ov123_020c86cc();
    if (M2C_FIELD(&data_ov123_020dfc64, void **, 8) == NULL) {
        return;
    }
    func_ov123_020c9b1c();
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), u32 *, 0);
    switch (temp_r0) {
        default:
            break;
        case 5:
            if (func_ov123_020c8894() != 0) {
                M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), u32 *, 0) = 0U;
            }
            break;
        case 1:
            if (func_ov123_020c9b90() != 0) {
                func_ov123_020c997c();
            }
            break;
        case 3:
        case 4:
            if (func_ov123_020c8868() == 0) {
                M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), u32 *, 0) = 5U;
                func_0200ef44(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0xD2C);
                if (M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) == 2) {
                    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) = 0;
                }
                func_0200eed4(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0xD2C);
            }
            break;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) != 1) {
        return;
    }
    if (func_ov123_020c95d4() == 0) {
        return;
    }
    func_0200ef44(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0xD2C);
    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) = 2;
    if (func_ov123_020c8a68(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0x620, &func_ov123_020c9bcc, 0) == 0) {
        M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) = 1;
    }
    func_0200eed4(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0xD2C);
}
