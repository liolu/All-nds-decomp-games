#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
M2C_UNK func_0208f780();                            /* extern */
M2C_UNK func_0208f890();                            /* extern */
s32 func_0209600c();                                /* extern */
M2C_UNK func_020ad584();                         /* extern */
extern M2C_UNK data_02102aa8;

void func_02095250(s32 arg0) {
    if (func_0209600c() != 0) {
        return;
    }
    switch (arg0) {                                 /* irregular */
        case 0x64:
            func_0208f890();
            return;
        case 0x65:
            func_01ffa3dc(&data_02102aa8, 7);
            return;
        default:
            func_020ad584(arg0);
            func_0208f780();
            return;
    }
}
