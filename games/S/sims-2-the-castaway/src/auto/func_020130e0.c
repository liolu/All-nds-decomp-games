#include "m2c.h"

M2C_UNK func_0205e158(void *, M2C_UNK *);           /* extern */
M2C_UNK func_02061ba4(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02061bd4(M2C_UNK *);                   /* extern */
M2C_UNK func_02066798(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02099c80(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0209f820(M2C_UNK *, s32);              /* extern */
s32 func_020a2934();                                /* extern */
M2C_UNK func_020a3484(s32, s32);                    /* extern */
extern M2C_UNK data_020c4328;
extern M2C_UNK data_020d6048;

void func_020130e0(void *arg0) {
    u8 sp0[16];
    s32 temp_r5;
    void *temp_r2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x484);
    if (temp_r5 != -1) {
        func_020a3484(func_020a2934(), temp_r5);
        M2C_FIELD(arg0, s32 *, 0x484) = -1;
    }
    func_0209f820(&data_020d6048, M2C_FIELD(arg0, s32 *, 0x4D0));
    temp_r2                         = M2C_FIELD(arg0, void **, 0x4B4);
    M2C_FIELD(temp_r2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x14) & ~0x4000);
    func_0205e158(M2C_FIELD(arg0, void **, 0x4B4), &data_020c4328);
    func_02066798(&data_020c4328, 0xA);
    if ((M2C_FIELD(arg0, s32 *, 0x4AC) != 1) && (M2C_FIELD(arg0, s32 *, 0x4B0) != 1)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4BC) == 0) {
        return;
    }
    func_02061ba4(sp0, M2C_FIELD(arg0, void **, 0x4B4));
    func_02099c80(sp0, M2C_FIELD(arg0, s32 *, 0x4BC));
    func_02061bd4(sp0);
}
