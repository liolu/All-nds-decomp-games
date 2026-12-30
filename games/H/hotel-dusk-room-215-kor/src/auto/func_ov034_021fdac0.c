#include "m2c.h"

M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_020079ec();          /* extern */
M2C_UNK func_0200afb0();                   /* extern */
M2C_UNK func_02026f14();             /* extern */
s32 func_020278b0();                             /* extern */
M2C_UNK func_0206585c();                      /* extern */
M2C_UNK func_02081e7c(); /* extern */
M2C_UNK func_020824f0();          /* extern */
M2C_UNK func_020830d0();          /* extern */
M2C_UNK func_02084140(); /* extern */
M2C_UNK func_02084974(); /* extern */
M2C_UNK func_02086774();                   /* extern */
M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_0208b3e0();          /* extern */
M2C_UNK func_0208cd80();                      /* extern */
M2C_UNK func_0209a080();              /* extern */
M2C_UNK func_0209cfe0();                      /* extern */
M2C_UNK func_020dbfb0(); /* extern */
M2C_UNK func_ov034_021fd7d0();                /* extern */
M2C_UNK func_ov034_021fdef0();                /* extern */
s32 func_ov034_02201824();                          /* extern */
extern M2C_UNK data_020fdc6c;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_021105f8;
extern M2C_UNK func_02025b28;

s32 func_ov034_021fdac0(void *arg0) {
    if (func_ov034_02201824() != 0) {
        func_0209a080(&data_021105f8, func_020278b0(arg0 + 0xc));
    }
    func_ov034_021fd7d0(arg0);
    func_02089c84(arg0 + 0xeec, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_ov034_021fdef0(arg0);
    func_02086774(&data_020fe9bc);
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0xbf4), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0xbf4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0xc00), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0xc00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xC08) = 0;
    func_0208cd80(arg0 + 0xbc8);
    func_02084974(&data_020fe9bc, 1, 0x2B, 1, 1);
    func_02084140(&data_020fe9bc, 1, 0x2B);
    func_02081e7c(&data_0210c074, 0, 0);
    func_0206585c(arg0);
    func_02026f14(arg0 + 0xc, -1);
    func_020824f0(&data_0210c074, 1);
    func_020830d0(&data_0210c074, 1);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_0208b3e0(&data_02101f88, 1);
    func_0209cfe0(arg0 + 0xc10);
    func_0200afb0(&data_020fdc6c);
    return 1;
}
