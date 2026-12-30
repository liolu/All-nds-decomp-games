#include "m2c.h"

M2C_UNK func_02005204();                   /* extern */
M2C_UNK func_02005f54();                   /* extern */
M2C_UNK func_0200a718();                   /* extern */
M2C_UNK func_0200a73c();                   /* extern */
M2C_UNK func_02070348();                            /* extern */
M2C_UNK func_02080bd4();          /* extern */
M2C_UNK func_02086610();                   /* extern */
M2C_UNK func_0208a65c(); /* extern */
M2C_UNK func_0208a84c();                   /* extern */
M2C_UNK func_0208ada4();                   /* extern */
extern M2C_UNK data_020fdcb8;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fe69c;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_020ff08c;
extern M2C_UNK data_02101f88;

s32 func_0207c9ac(void) {
    func_02070348();
    func_02086610(&data_020fe9bc);
    func_02005f54(&data_020fddd4);
    func_02005204(&data_020fdcb8);
    func_0200a73c(&data_020ff08c);
    func_0208ada4(&data_02101f88);
    func_0208a84c(&data_02101f88);
    func_0200a718(&data_020ff08c);
    func_0208a65c(&data_02101f88, 0x100, 0x80, 0);
    func_02080bd4(&data_020fe69c, 0);
    return 1;
}
