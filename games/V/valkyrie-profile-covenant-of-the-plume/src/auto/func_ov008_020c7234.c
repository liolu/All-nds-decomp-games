#include "m2c.h"

M2C_UNK func_ov008_020ccfd8(); /* extern */
extern M2C_UNK data_020bcc00;

void func_ov008_020c7234(void *arg0) {
    void *temp_r0;
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 3) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s32 *, 0x80C) == 2) {
        temp_r5 = M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), void **, 0x6C);
        func_ov008_020ccfd8(temp_r5, M2C_FIELD(arg0, s8 *, 0x86), M2C_FIELD(arg0, s8 *, 0x87), M2C_FIELD(arg0, s8 *, 0x89),
                            (s32) M2C_FIELD(arg0, s8 *, 0x88), 0, 0);
        M2C_FIELD(temp_r5, s8 *, 0x810) = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x86)  = (s8) M2C_FIELD(arg0, s8 *, 0x84);
    M2C_FIELD(arg0, s8 *, 0x87)  = (s8) M2C_FIELD(arg0, s8 *, 0x85);
    M2C_FIELD(arg0, s32 *, 0x7C) = 2;
    temp_r0                      = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), M2C_UNK(**)(void *, M2C_UNK), 4)(temp_r0 + 0x10, 0);
}
