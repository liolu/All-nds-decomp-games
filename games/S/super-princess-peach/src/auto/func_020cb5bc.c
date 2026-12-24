/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020972f8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020c9458(M2C_UNK);                     /* extern */
extern void *data_0215e5e4;

void func_020cb5bc(void) {
    M2C_FIELD(data_0215e5e4, u16 *, 0x87F1E) = (u16) M2C_FIELD(data_0215e5e4, u16 *, 0x87F16);
    M2C_FIELD(data_0215e5e4, s16 *, 0x87F1C) = (s16) M2C_FIELD(data_0215e5e4, s16 *, 0x87F14);
    M2C_FIELD(data_0215e5e4, s16 *, 0x87F20) = (s16) M2C_FIELD(data_0215e5e4, s16 *, 0x87F18);
    M2C_FIELD(data_0215e5e4, s16 *, 0x87F22) = (s16) M2C_FIELD(data_0215e5e4, s16 *, 0x87F1A);
    if (func_020972f8(7, 6, 0) < 0) {
        do {
            func_020c9458(0x64);
        } while (func_020972f8(7, 6, 0) < 0);
    }
    if (func_020972f8(7, 0x10000, 0) >= 0) {
        return;
    }
    do {
        func_020c9458(0x64);
    } while (func_020972f8(7, 0x10000, 0) < 0);
}
