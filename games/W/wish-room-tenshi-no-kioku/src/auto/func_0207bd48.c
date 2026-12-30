#include "m2c.h"

M2C_UNK func_02005214();                   /* extern */
M2C_UNK func_02005f64();                   /* extern */
M2C_UNK func_0200a798();                   /* extern */
M2C_UNK func_0200a7bc();                   /* extern */
M2C_UNK func_0206f884();                            /* extern */
M2C_UNK func_02080304();          /* extern */
M2C_UNK func_02085d40();                   /* extern */
M2C_UNK func_02089d8c(); /* extern */
M2C_UNK func_02089f38();                   /* extern */
M2C_UNK func_0208a40c();                   /* extern */
extern M2C_UNK data_020fdd78;
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fe758;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_020ff148;
extern M2C_UNK data_02102044;

s32 func_0207bd48(void) {
    func_0206f884();
    func_02085d40(&data_020fea78);
    func_02005f64(&data_020fde94);
    func_02005214(&data_020fdd78);
    func_0200a7bc(&data_020ff148);
    func_0208a40c(&data_02102044);
    func_02089f38(&data_02102044);
    func_0200a798(&data_020ff148);
    func_02089d8c(&data_02102044, 0x100, 0x80, 0);
    func_02080304(&data_020fe758, 0);
    return 1;
}
