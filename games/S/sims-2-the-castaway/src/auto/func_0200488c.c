#include "m2c.h"

void *func_02002438();                              /* extern */
M2C_UNK func_0205b014(M2C_UNK *, s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_02061ba4(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02061bd4(M2C_UNK *);                   /* extern */
s32 func_0209578c(s32, s32);                        /* extern */
M2C_UNK func_02099c80(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_020c3c48;
extern M2C_UNK data_020c4328;

void func_0200488c(void *arg0) {
    u8 sp0[16];
    void *temp_r0;

    temp_r0 = func_02002438();
    if (func_0209578c(M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x28), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x34)) == 0) {
        return;
    }
    func_0205b014(&data_020c3c48, M2C_FIELD(arg0, s32 *, 0x20), temp_r0, &data_020c4328);
    func_02061ba4(sp0, temp_r0);
    func_02099c80(sp0, M2C_FIELD(arg0, s32 *, 0x34));
    func_02061bd4(sp0);
}
