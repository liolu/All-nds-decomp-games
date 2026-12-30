#include "m2c.h"

M2C_UNK func_0200a718();                   /* extern */
M2C_UNK func_0200a73c();                   /* extern */
M2C_UNK func_0206e6f0(); /* extern */
M2C_UNK func_0206e79c(); /* extern */
M2C_UNK func_0206e7f4(); /* extern */
M2C_UNK func_0206e914();    /* extern */
M2C_UNK func_02070198();             /* extern */
M2C_UNK func_02080bd4();          /* extern */
M2C_UNK func_0208a65c(); /* extern */
M2C_UNK func_0208a84c();                   /* extern */
M2C_UNK func_0208ada4();                   /* extern */
M2C_UNK func_0208f618(); /* extern */
M2C_UNK func_0208f6d0(); /* extern */
extern M2C_UNK data_020fe69c;
extern M2C_UNK data_020ff08c;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_02107bac;

s32 func_0207c860(void *arg0, M2C_UNK arg1) {
    func_0208f618(&data_02107bac, 0xD, 0);
    func_0208f6d0(&data_02107bac, 0xD, 0);
    func_0200a73c(&data_020ff08c);
    func_0208ada4(&data_02101f88);
    func_0208a84c(&data_02101f88);
    func_0200a718(&data_020ff08c);
    func_0208a65c(&data_02101f88, 0x100, 0x80, 1);
    func_02080bd4(&data_020fe69c, 1);
    func_02070198(arg0, arg1);
    func_0206e7f4(arg0, 0, 0, 0x38, 0, 0xB8, 0xC0);
    func_0206e6f0(arg0, 0, 0, 0x1F, 1);
    func_0206e7f4(arg0, 0, 1, 0, 0xB0, 0x60, 0xC0);
    func_0206e6f0(arg0, 0, 1, 0x1F, 1);
    func_0206e79c(arg0, 0, 0xF, 1);
    func_0206e914(arg0, 0, 3);
    M2C_FIELD(arg0, s8 *, 0x816) = 0;
    return 1;
}
