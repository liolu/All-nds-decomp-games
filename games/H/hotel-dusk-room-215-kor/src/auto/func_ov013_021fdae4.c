#include "m2c.h"

M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_020079ec();          /* extern */
M2C_UNK func_02026f14();             /* extern */
M2C_UNK func_0202784c();                         /* extern */
s32 func_02027908();                          /* extern */
M2C_UNK func_0206585c();                      /* extern */
void func_02084140(void *, s32, s16);     /* extern */
void func_02084974(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_0208b3e0();          /* extern */
M2C_UNK func_0209bb68();         /* extern */
M2C_UNK func_ov013_021fd75c();                /* extern */
M2C_UNK func_ov013_021fd8a0();                /* extern */
M2C_UNK func_ov013_02202280();                /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_ov013_02202970;

s32 func_ov013_021fdae4(void *arg0) {
    s32 var_r8;
    s32 var_r5;

    func_0202784c(arg0 + 0xC);
    func_ov013_021fd75c(arg0);
    func_02089c84(arg0 + 0x57C, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02026f14(arg0 + 0xC, -1);
    for (var_r8 = 0; var_r8 < 0x11; var_r8++) {
        func_02084974(&data_020fe9bc, 6, var_r8, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r8);
    }
    func_ov013_021fd8a0(arg0);
    func_0206585c(arg0);
    func_01ff98f8(arg0 + 0x34C);
    func_0200791c(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_0208b3e0(&data_02101f88, 1);
    if ((M2C_FIELD(arg0, u8 *, 0x6D8) == 0) && (func_02027908(arg0 + 0xC) == 0)) {
        func_ov013_02202280(arg0);
    }
    for (var_r5 = 0; var_r5 < 0xB; var_r5++) {
        func_0209bb68(&data_ov013_02202970, var_r5,
                      ((struct {
                          u8 p[0x6DA];
                          s16 v[1];
                      } *) (arg0))
                          ->v[var_r5]);
    }
    return 1;
}
