/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020972f8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020c9458(M2C_UNK);                     /* extern */
s32 func_020cb12c(s32, void *, s32);                /* extern */
M2C_UNK func_020cb1b0();                            /* extern */
M2C_UNK func_020cb1e0(M2C_UNK);                     /* extern */
extern void *data_0215e5e4;

s32 func_020cafec(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = data_0215e5e4;
    if (M2C_FIELD(temp_r4, u16 *, 0x87F02) != 0) {
        func_020cb1b0();
        return 1;
    }
    if (func_020cb12c(0, temp_r4, 0x400) == 0) {
        func_020cb1e0(1);
        return 0;
    }
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x14);
    if (func_020cb12c(temp_r0, temp_r4 + temp_r0, M2C_FIELD(temp_r4, s32 *, 0x18)) == 0) {
        func_020cb1e0(2);
        return 0;
    }
    if (func_020972f8(7, 2, 0) < 0) {
        do {
            func_020c9458(0x64);
        } while (func_020972f8(7, 2, 0) < 0);
    }
    if (func_020972f8(7, 0x10000, 0) < 0) {
        do {
            func_020c9458(0x64);
        } while (func_020972f8(7, 0x10000, 0) < 0);
    }
    func_020cb1b0();
    return 1;
}
