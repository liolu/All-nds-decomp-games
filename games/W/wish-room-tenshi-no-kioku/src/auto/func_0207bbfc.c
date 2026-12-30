#include "m2c.h"

M2C_UNK func_0200a798();                   /* extern */
M2C_UNK func_0200a7bc();                   /* extern */
M2C_UNK func_0206dcd4(); /* extern */
M2C_UNK func_0206dd80(); /* extern */
M2C_UNK func_0206ddd8(); /* extern */
M2C_UNK func_0206def8();    /* extern */
M2C_UNK func_0206f6d4();             /* extern */
M2C_UNK func_02080304();          /* extern */
M2C_UNK func_02089d8c(); /* extern */
M2C_UNK func_02089f38();                   /* extern */
M2C_UNK func_0208a40c();                   /* extern */
M2C_UNK func_0208dd4c(); /* extern */
M2C_UNK func_0208de04(); /* extern */
extern M2C_UNK data_020fe758;
extern M2C_UNK data_020ff148;
extern M2C_UNK data_02102044;
extern M2C_UNK data_021077c0;

s32 func_0207bbfc(void *arg0, M2C_UNK arg1) {
    func_0208dd4c(&data_021077c0, 0xD, 0);
    func_0208de04(&data_021077c0, 0xD, 0);
    func_0200a7bc(&data_020ff148);
    func_0208a40c(&data_02102044);
    func_02089f38(&data_02102044);
    func_0200a798(&data_020ff148);
    func_02089d8c(&data_02102044, 0x100, 0x80, 1);
    func_02080304(&data_020fe758, 1);
    func_0206f6d4(arg0, arg1);
    func_0206ddd8(arg0, 0, 0, 0x38, 0, 0xB8, 0xC0);
    func_0206dcd4(arg0, 0, 0, 0x1F, 1);
    func_0206ddd8(arg0, 0, 1, 0, 0xB0, 0x60, 0xC0);
    func_0206dcd4(arg0, 0, 1, 0x1F, 1);
    func_0206dd80(arg0, 0, 0xF, 1);
    func_0206def8(arg0, 0, 3);
    M2C_FIELD(arg0, s8 *, 0x816) = 0;
    return 1;
}
