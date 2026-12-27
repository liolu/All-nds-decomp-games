#include "m2c.h"

s32 func_020374f8();                         /* extern */
s32 func_ov002_02185ccc(); /* extern */
extern M2C_UNK data_020ec800;
extern M2C_UNK data_020ec804;

s32 func_ov002_02159a28(void *arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5F0) == 0) || (func_020374f8(1) != 0)) {
        return 0;
    }
    temp_r0 =
        func_ov002_02185ccc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5F0), &data_020ec804, &data_020ec800, 0xA0, 0);
    M2C_FIELD(arg0, s32 *, 0x63C) = temp_r0;
    if ((temp_r0 >= 0x64) && (temp_r0 <= 0xE9)) {
        return 1;
    }
    return 0;
}
