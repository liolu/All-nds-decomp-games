#include "m2c.h"

M2C_UNK func_ov122_0205daf4(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov122_0205db8c();                          /* extern */
s32 func_ov123_020d3328();                          /* extern */
extern void *data_0203673c;

s32 func_ov122_0205de40(void) {
    void *temp_r1;

    if (func_ov123_020d3328() == 0) {
        do {
            func_ov122_0205daf4(8, 3);
        } while (func_ov122_0205db8c() == 0);
        return 0;
    }
    temp_r1                           = M2C_FIELD(data_0203673c, void **, 0x2C);
    M2C_FIELD(temp_r1, s32 *, 0x108C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x108C) & ~0x80000000);
    return 1;
}
