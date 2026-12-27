#include "m2c.h"

M2C_UNK func_0200c970();        /* extern */
M2C_UNK func_0201fbb0();                            /* extern */
u16 func_0202b4b4();                                /* extern */
extern M2C_UNK data_020e0fc8;
extern M2C_UNK data_020f1508;

void func_0200c504(void *arg0) {
    func_0201fbb0();
    M2C_FIELD(arg0, u16 *, 0x1A) = func_0202b4b4();
    if (M2C_FIELD(arg0, u16 *, 0x1A) == -3U) {
        func_0200c970(&data_020f1508, &data_020e0fc8);
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
}
