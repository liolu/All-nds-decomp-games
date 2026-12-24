#include "m2c.h"

s32 func_0205fb94(M2C_UNK *);                       /* extern */
M2C_UNK func_0206d08c(void *, void *, void *);      /* extern */
M2C_UNK func_0206d7f8(void *, void *, s32);         /* extern */
extern M2C_UNK data_020c3f54;
extern M2C_UNK data_020d61c0;

void func_0206df14(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    if (M2C_FIELD(((M2C_FIELD(M2C_FIELD(&data_020d61c0, void **, 0x10), s32 *, 0x148) * 0xC) + (s32) arg0), s32 *, 0x178) ==
        0) {
        func_0206d08c(arg0, arg0 + 0x120, arg0 + 0x128);
        return;
    }
    temp_r0 = func_0205fb94(&data_020c3f54);
    if (temp_r0 == 0) {
        return;
    }
    func_0206d7f8(arg0, arg0 + 0x120, temp_r0);
}
