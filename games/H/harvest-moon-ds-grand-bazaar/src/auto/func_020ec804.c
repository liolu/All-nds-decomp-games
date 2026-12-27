#include "m2c.h"

M2C_UNK func_020c93f8();                            /* extern */
M2C_UNK func_020c97b0();                     /* extern */
s32 func_020c97c8();                         /* extern */
M2C_UNK func_020ec708();                   /* extern */
extern M2C_UNK data_0227e370;

void func_020ec804(void) {
    do {
        func_020c93f8();
        func_020c97b0(4);
    } while (func_020c97c8(4) != 0);
    func_020ec708(&data_0227e370);
}
