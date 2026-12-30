#include "m2c.h"

M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_020079ec();          /* extern */
M2C_UNK func_0200a474(); /* extern */
M2C_UNK func_0200afb0();                   /* extern */
M2C_UNK func_02026f14();             /* extern */
M2C_UNK func_0202784c();                         /* extern */
M2C_UNK func_02027c40();                      /* extern */
M2C_UNK func_0206585c();                      /* extern */
M2C_UNK func_02084140();     /* extern */
M2C_UNK func_02084974(); /* extern */
M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_0208b3e0();          /* extern */
M2C_UNK func_0208cd80();                      /* extern */
M2C_UNK func_ov011_021fd7c4();                /* extern */
extern M2C_UNK data_020fdc6c;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;

s32 func_ov011_021fde44(void *arg0) {
    s16 var_r9;
    void **temp_r0;

    func_0202784c(arg0 + 0xC);
    func_ov011_021fd7c4(arg0);
    func_02089c84(arg0 + 0x9B8, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02084974(&data_020fe9bc, 1, 0, 1, 1);
    func_02084140(&data_020fe9bc, 1, 0);
    func_02084974(&data_020fe9bc, 1, 1, 1, 1);
    func_02084140(&data_020fe9bc, 1, 1);
    func_02084974(&data_020fe9bc, 1, 2, 1, 1);
    func_02084140(&data_020fe9bc, 1, 2);
    func_02026f14(arg0 + 0xC, -1);
    var_r9 = 0xA;
    do {
        func_02084974(&data_020fe9bc, 6, var_r9, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 < 0x17);
    func_0208cd80(arg0 + 0x930);
    func_0208cd80(arg0 + 0x950);
    func_0208cd80(arg0 + 0x970);
    func_02027c40(arg0 + 0xC);
    func_0206585c(arg0);
    func_0200791c(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_01ff98f8(arg0 + 0xB34);
    func_0208b3e0(&data_02101f88, 1);
    if ((M2C_FIELD(arg0, u8 *, 0xC54) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0xC50), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0200afb0(&data_020fdc6c);
    func_0200a474(&data_020fe0a0, (s16) M2C_FIELD(arg0, s32 *, 0xC48), 0, 1, 0x2A);
    return 1;
}
