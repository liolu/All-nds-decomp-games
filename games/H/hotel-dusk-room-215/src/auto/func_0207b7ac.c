#include "m2c.h"

M2C_UNK func_0200a77c();                   /* extern */
M2C_UNK func_0200a7a0();                   /* extern */
M2C_UNK func_0206d858(); /* extern */
M2C_UNK func_0206d904(); /* extern */
M2C_UNK func_0206d95c(); /* extern */
M2C_UNK func_0206da7c();    /* extern */
M2C_UNK func_0206f258();             /* extern */
M2C_UNK func_0207feb4();          /* extern */
M2C_UNK func_0208993c(); /* extern */
M2C_UNK func_02089b2c();                   /* extern */
M2C_UNK func_0208a088();                   /* extern */
M2C_UNK func_0208dc80(); /* extern */
M2C_UNK func_0208dd38(); /* extern */
extern M2C_UNK data_020fe258;
extern M2C_UNK data_020fec48;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_02107740;

s32 func_0207b7ac(void *arg0, M2C_UNK arg1) {
    func_0208dc80(&data_02107740, 0xD, 0);
    func_0208dd38(&data_02107740, 0xD, 0);
    func_0200a7a0(&data_020fec48);
    func_0208a088(&data_02101b44);
    func_02089b2c(&data_02101b44);
    func_0200a77c(&data_020fec48);
    func_0208993c(&data_02101b44, 0x100, 0x80, 1);
    func_0207feb4(&data_020fe258, 1);
    func_0206f258(arg0, arg1);
    func_0206d95c(arg0, 0, 0, 0x38, 0, 0xB8, 0xC0);
    func_0206d858(arg0, 0, 0, 0x1F, 1);
    func_0206d95c(arg0, 0, 1, 0, 0xB0, 0x60, 0xC0);
    func_0206d858(arg0, 0, 1, 0x1F, 1);
    func_0206d904(arg0, 0, 0xF, 1);
    func_0206da7c(arg0, 0, 3);
    M2C_FIELD(arg0, s8 *, 0x816) = 0;
    return 1;
}
