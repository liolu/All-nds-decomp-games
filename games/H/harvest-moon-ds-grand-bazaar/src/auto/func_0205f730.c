#include "m2c.h"

M2C_UNK func_0205fa4c();                            /* extern */
extern void *data_0226b620;

void func_0205f730(s32 arg0) {
    u8 temp_r0;
    u8 temp_r1;
    void *temp_r2;
    void *temp_r3;

    if ((M2C_FIELD(M2C_FIELD(data_0226b620, void **, 0x1C), u8 *, 0x1E) == 8) && (M2C_FIELD(data_0226b620, u8 *, 1) == 3)) {
        if (arg0 == 2) {
            func_0205f730(0);
        } else if (arg0 == 3) {
            func_0205f730(0);
        }
    }
    temp_r3 = M2C_FIELD(data_0226b620, void **, 0x1C);
    temp_r2 = M2C_FIELD((temp_r3 + (arg0 * 4)), void **, 4);
    temp_r1 = M2C_FIELD(temp_r2, u8 *, 0x1E);
    if (temp_r1 == 4) {
        M2C_FIELD(data_0226b620, void **, 0x1C) = temp_r2;
        func_0205f730(arg0);
        return;
    }
    temp_r0 = M2C_FIELD(temp_r3, u8 *, 0x1E);
    if (temp_r0 == 0) {
        M2C_FIELD(data_0226b620, void **, 0x1C) = temp_r2;
        func_0205fa4c();
        return;
    }
    if (temp_r0 == temp_r1) {
        M2C_FIELD(data_0226b620, void **, 0x1C) = temp_r2;
        func_0205f730(arg0);
        return;
    }
    M2C_FIELD(data_0226b620, void **, 0x1C) = temp_r2;
    func_0205fa4c();
}
