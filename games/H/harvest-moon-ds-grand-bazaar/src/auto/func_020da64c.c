#include "m2c.h"

M2C_UNK func_020d22c4();                     /* extern */
M2C_UNK func_020d2b24();   /* extern */
M2C_UNK func_020d2cd0();                     /* extern */
M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d31ac();                            /* extern */
M2C_UNK func_020d65c0();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020da6ac();                            /* extern */
M2C_UNK func_020e6010();                     /* extern */
extern M2C_UNK data_0227e2ac;
extern M2C_UNK func_020da754;

void func_020da64c(void) {
    M2C_FIELD(&data_0227e2ac, s16 *, 2) = 0;
    func_020da6ac();
    func_020d31ac();
    func_020d2b24(0x36, -1, 0);
    func_020d2cd0(2);
    func_020d2d58(0x22);
    func_020d22c4(0);
    func_020d65c0();
    func_020e6010(0xB);
    func_020d6c58(&func_020da754);
}
