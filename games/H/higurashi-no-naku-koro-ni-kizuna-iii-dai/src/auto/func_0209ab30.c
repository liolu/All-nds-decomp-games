#include "m2c.h"

M2C_UNK func_02002814(); /* extern */
M2C_UNK func_0202f660();                          /* extern */
s32 func_0202fddc();                         /* extern */
void *func_0202fe10();                       /* extern */
M2C_UNK func_02030254();                            /* extern */
M2C_UNK func_020315bc();                            /* extern */
M2C_UNK func_02033548();                            /* extern */
M2C_UNK func_0203469c();                            /* extern */
M2C_UNK func_020346cc();                     /* extern */
M2C_UNK func_0207e398(); /* extern */
M2C_UNK func_02080298();                         /* extern */
M2C_UNK func_020815d0();                            /* extern */
M2C_UNK func_02082068();                            /* extern */
M2C_UNK func_02083e34();                            /* extern */
M2C_UNK func_02091ea8();                            /* extern */
M2C_UNK func_0209b32c();                            /* extern */
extern M2C_UNK data_02108c50;
extern M2C_UNK data_0210f2ac;
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02111958;
extern M2C_UNK func_0202e73c;

void func_0209ab30(void) {
    u8 var_r0;
    void *temp_r0;

    func_020815d0();
    func_02082068();
    func_0209b32c();
    func_02083e34();
    func_020346cc(9);
    func_02002814(0x04001050, 0, 0xC, 0xC, 4);
    if (func_0202fddc(3) != 0) {
        func_02030254();
    }
    temp_r0                         = func_0202fe10(0);
    M2C_FIELD(temp_r0, s32 *, 0x14) = 3;
    M2C_FIELD(temp_r0, s8 *, 0x20)  = 7;
    func_02080298(M2C_FIELD(&data_02111958, s32 *, 0x40));
    func_02091ea8();
    func_020315bc();
    func_02033548();
    func_0207e398(0, 1, 2, 3);
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0x10) = &func_0202e73c;
    func_0203469c();
    if (M2C_FIELD(&data_02108c50, u8 *, 0x2E2) == 1) {
        var_r0 = M2C_FIELD(&data_02108c50, u8 *, 0x2E4);
    } else {
        var_r0 = M2C_FIELD(&data_02108c50, u8 *, 0x2E9);
    }
    func_0202f660(var_r0);
    M2C_FIELD(&data_0210f388, u8 *, 5) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 5) + 1);
}
