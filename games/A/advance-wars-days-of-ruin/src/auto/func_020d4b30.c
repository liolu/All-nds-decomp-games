#include "m2c.h"

s32 func_020846a4();                                /* extern */
M2C_UNK func_020852a8();                            /* extern */
M2C_UNK func_020901b0(); /* extern */
M2C_UNK func_020a44d0();                            /* extern */
M2C_UNK func_020cbdbc();                            /* extern */
M2C_UNK func_020d33d8();                            /* extern */
M2C_UNK func_020d4cf0();                            /* extern */
extern void *data_027e0058;

void func_020d4b30(void) {
    M2C_UNK (*temp_r0)();

    temp_r0 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x40);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_020d4cf0();
    func_020a44d0();
    func_020d33d8();
    func_020cbdbc();
    if (func_020846a4() == 1) {
        func_020852a8();
    }
    func_020901b0(1, -1, 0x108, 0);
    func_020901b0(2, -1, 0x109, 0);
}
