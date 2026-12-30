#include "m2c.h"

M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_020079ec();          /* extern */
M2C_UNK func_02026f14();                /* extern */
M2C_UNK func_0202784c();                         /* extern */
M2C_UNK func_0206585c();                         /* extern */
M2C_UNK func_020824f0();          /* extern */
M2C_UNK func_020830d0();          /* extern */
M2C_UNK func_02084140();     /* extern */
M2C_UNK func_02084974(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_0208b3e0();          /* extern */
M2C_UNK func_ov033_021fd6f8();                   /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;

s32 func_ov033_021fdba0(s32 arg0) {
    s32 var_r8;

    func_0202784c(arg0 + 0xC);
    func_ov033_021fd6f8(arg0);
    func_02089c84(arg0 + 0x59C, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    var_r8 = 0;
    do {
        func_02084974(&data_020fe9bc, 6, var_r8, 1, 1);
        func_02084140(&data_020fe9bc, 6, (s16) var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 0xC);
    func_02026f14(arg0 + 0xC, -1);
    func_020824f0(&data_0210c074, 1);
    func_020830d0(&data_0210c074, 1);
    func_0206585c(arg0);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_0208b3e0(&data_02101f88, 1);
    return 1;
}
