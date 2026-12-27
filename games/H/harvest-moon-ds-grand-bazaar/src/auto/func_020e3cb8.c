#include "m2c.h"

M2C_UNK func_020d2b24();   /* extern */
M2C_UNK func_020d2cd0();                     /* extern */
M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d3150();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e3d08();                            /* extern */
extern s8 data_0227e30c;
extern M2C_UNK func_020e3db0;

void func_020e3cb8(void) {
    data_0227e30c = 0;
    func_020e3d08();
    func_020d3150(8);
    func_020d2b24(0x38, -1, 0);
    func_020d2cd0(1);
    func_020d2d58(0x27);
    func_020d6c58(&func_020e3db0);
}
