#include "m2c.h"

M2C_UNK func_020137c0();                            /* extern */
M2C_UNK func_0205a928(); /* extern */
s32 func_020bd4f4();                                /* extern */
M2C_UNK func_020bd7e0();       /* extern */
extern M2C_UNK data_0226c004;

void func_0206dd54(void) {
    M2C_FIELD(&data_0226c004, s32 *, 4) = 0;
    func_020137c0();
    func_0205a928(0, func_020bd4f4(), 0x20, 0x18);
    func_020bd7e0(0x04000050, 0, 0);
}
