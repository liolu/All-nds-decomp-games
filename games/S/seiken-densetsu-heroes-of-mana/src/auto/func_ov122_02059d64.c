#include "m2c.h"

M2C_UNK func_ov122_02059a18(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov122_02059ab0();                          /* extern */
s32 func_ov123_020cebec();                          /* extern */
extern void *data_02038538;

s32 func_ov122_02059d64(void) {
    void *temp_r1;

    if (func_ov123_020cebec() == 0) {
        do {
            func_ov122_02059a18(8, 3);
        } while (func_ov122_02059ab0() == 0);
        return 0;
    }
    temp_r1                           = M2C_FIELD(data_02038538, void **, 0x2C);
    M2C_FIELD(temp_r1, s32 *, 0x108C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x108C) & ~0x80000000);
    return 1;
}
