#include "m2c.h"

M2C_UNK func_ov005_02171ef8();                      /* extern */
M2C_UNK func_ov008_021be040();                      /* extern */
s32 func_ov008_021be574();                          /* extern */
M2C_UNK func_ov008_021bec94();                      /* extern */
M2C_UNK func_ov008_021cc1b4();                      /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_021729c4(void) {
    func_ov005_02171ef8();
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 0x3C) != 0) {
        M2C_FIELD(&data_ov005_02186178, u8 *, 0x3C) = 0U;
        func_ov008_021be040();
    }
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 7) != 0) {
        func_ov008_021bec94();
        M2C_FIELD(&data_ov005_02186178, u8 *, 7) = 0U;
    }
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 9) != 0) {
        func_ov008_021cc1b4();
        M2C_FIELD(&data_ov005_02186178, u8 *, 9) = 0U;
    }
    if (func_ov008_021be574() == 0) {
        return 0x19;
    }
    func_ov008_021be040();
    return 0x1A;
}
