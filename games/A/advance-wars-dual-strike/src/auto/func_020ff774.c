/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02004700();                                /* extern */
M2C_UNK func_02023d3c();                     /* extern */
M2C_UNK func_020261ec();                            /* extern */
M2C_UNK func_02027928();                /* extern */
M2C_UNK func_02027ad4();                /* extern */
M2C_UNK func_0207e5f8();            /* extern */
M2C_UNK func_020ff5f0();                            /* extern */
M2C_UNK func_020ff6ac();                            /* extern */
s32 func_020ffd08();                                /* extern */
extern s32 data_022d6428;

void func_020ff774(M2C_UNK arg0) {
    switch (data_022d6428) {                        /* irregular */
        case 1:
            if (func_020ffd08() == 0) {
                data_022d6428 = 5;
                return;
            }
            func_02023d3c(arg0);
            func_02027ad4(0x7F8, 1);
            func_02027928(0x48000007, 0x3C0);
            func_020ff5f0();
            if (func_02004700() != 1) {
                return;
            }
            func_020261ec();
            return;
        case 5:
            func_0207e5f8(arg0, 0x48000002);
            func_020ff6ac();
            func_02023d3c(arg0);
            return;
    }
}
