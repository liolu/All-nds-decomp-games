#include "m2c.h"

M2C_UNK func_02021494();        /* extern */
M2C_UNK func_02025b4c();    /* extern */
extern void *data_02099294;
extern s32 data_020992c0;

void func_020251cc(void *arg0, M2C_UNK arg1) {
    func_02021494(arg0, arg1, data_020992c0);
    M2C_FIELD(arg0, u16 *, 0x1C) = 0x17U;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(data_02099294, void **, 0xD70), void **, 0x20), u16 *, 0x8E) & 0x80) {
        M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) & ~0x10);
    }
    func_02025b4c(arg0, 0, 0);
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
}
