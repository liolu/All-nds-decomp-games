/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020a30e0();                /* extern */
s32 func_020aab48();                                /* extern */
M2C_UNK func_020b0144(); /* extern */
extern M2C_UNK data_02107e40;
extern s32 data_027e02a8;

void func_02056898(void) {
    if (data_027e02a8 & 0x40) {
        func_020b0144(&data_02107e40, 0x3E, 0, 0xFF);
    }
    func_020a30e0(func_020aab48(), 1);
}
