#include "m2c.h"

M2C_UNK func_02006500();          /* extern */
M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_020079ec();          /* extern */
M2C_UNK func_02026f14();                /* extern */
M2C_UNK func_0202784c();                         /* extern */
M2C_UNK func_0206585c();                         /* extern */
M2C_UNK func_020824f0();          /* extern */
M2C_UNK func_020830d0();          /* extern */
M2C_UNK func_02084140(); /* extern */
M2C_UNK func_02084974(); /* extern */
M2C_UNK func_02089c84(); /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_0210c074;

s32 func_ov036_021fd9a0(s32 arg0) {
    func_0202784c(arg0 + 0xC);
    func_02089c84(arg0 + 0x2B8, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02084974(&data_020fe9bc, 6, 0, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0);
    func_02084974(&data_020fe9bc, 6, 1, 1, 1);
    func_02084140(&data_020fe9bc, 6, 1);
    func_02026f14(arg0 + 0xC, -1);
    func_020824f0(&data_0210c074, 1);
    func_020830d0(&data_0210c074, 1);
    func_02006500(&data_020fde48, 0);
    func_0206585c(arg0);
    return 1;
}
