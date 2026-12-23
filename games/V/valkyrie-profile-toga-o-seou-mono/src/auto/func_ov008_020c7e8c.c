#include "m2c.h"

M2C_UNK func_ov008_020ccf50(); /* extern */
extern M2C_UNK data_020bcc00;

void func_ov008_020c7e8c(s32 arg0, s32 arg1) {
    void *temp_r4;
    void *temp_r4_2;

    if (arg1 & 2) {
        temp_r4 = M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), void **, 0x6C);
        func_ov008_020ccf50(temp_r4, 0, 3, 0x20, 0x12, 0, 0);
        M2C_FIELD(temp_r4, s8 *, 0x810) = 1;
    }
    if (!(arg1 & 4)) {
        return;
    }
    temp_r4_2 = M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), void **, 0x70);
    func_ov008_020ccf50(temp_r4_2, 0, 3, 0x20, 0x12, 0, 0);
    M2C_FIELD(temp_r4_2, s8 *, 0x810) = 1;
}
