#include "m2c.h"

M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_020079ec();          /* extern */
M2C_UNK func_0200a400(); /* extern */
M2C_UNK func_0202784c();                         /* extern */
M2C_UNK func_02027c40();                      /* extern */
M2C_UNK func_0206585c();                      /* extern */
M2C_UNK func_020824f0();          /* extern */
M2C_UNK func_020830d0();          /* extern */
M2C_UNK func_02084140();     /* extern */
M2C_UNK func_02084974(); /* extern */
M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_ov038_021febac();                /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_021118f8;

s32 func_ov038_021fdd24(void *arg0) {
    s16 var_r9;
    void **temp_r0;

    func_0202784c(arg0 + 0xC);
    func_02089c84(arg0 + 0x3A8, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    var_r9 = 0xA;
    do {
        func_02084974(&data_020fe9bc, 6, var_r9, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 <= 0xF);
    M2C_FIELD(&data_021118f8, u16 *, 0xD8) = (u16) M2C_FIELD(arg0, u16 *, 0x546);
    func_ov038_021febac(arg0);
    func_020824f0(&data_0210c074, 1);
    func_020830d0(&data_0210c074, 1);
    func_0200a400(&data_020fe0a0, -1, 0x7F, 0, 8);
    func_0206585c(arg0);
    func_0200791c(&data_020fde48);
    func_02027c40(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x598) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x594), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
