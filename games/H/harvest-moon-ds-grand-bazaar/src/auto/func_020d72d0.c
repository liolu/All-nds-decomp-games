#include "m2c.h"

M2C_UNK func_020c565c();                     /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
s32 func_020d20e0(); /* extern */
s32 func_020ec6e4();                /* extern */
extern s32 data_0227e274;
extern M2C_UNK func_020d7448;
extern M2C_UNK func_020d7460;
extern M2C_UNK func_020d7470;

void func_020d72d0(void) {
    data_0227e274 = func_020ec6e4(0xC, -4);
    if (func_020d20e0(0xF, 0x40, &func_020d7448, &func_020d7460, &func_020d7470, 0x800) != 1) {
        func_020c6ee4();
    }
    func_020c565c(0xA);
}
