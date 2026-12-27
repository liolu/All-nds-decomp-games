#include "m2c.h"

M2C_UNK func_02006188();        /* extern */
u16 func_02041db8();                                /* extern */
M2C_UNK func_02049bd4();                            /* extern */
extern M2C_UNK data_020615b8;
extern M2C_UNK data_0206c008;

void func_0200db88(void *arg0) {
    func_02049bd4();
    M2C_FIELD(arg0, u16 *, 0x1A) = func_02041db8();
    if (M2C_FIELD(arg0, u16 *, 0x1A) == -3U) {
        func_02006188(&data_0206c008, &data_020615b8);
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
}
