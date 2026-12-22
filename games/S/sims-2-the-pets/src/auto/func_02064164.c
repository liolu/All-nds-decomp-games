/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cc16c();                   /* extern */
M2C_UNK func_020cd980();               /* extern */
M2C_UNK func_020d8508();          /* extern */
void *func_020d8d8c();                      /* extern */
s32 func_020d8fe0();                    /* extern */
M2C_UNK func_020d91f4();                    /* extern */
s32 func_020da7d4();                        /* extern */
s32 func_020deedc();                             /* extern */
s32 func_020deee8();                         /* extern */
extern M2C_UNK data_0210e1c4;
extern s32 data_0213f84c;

void func_02064164(void *arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;

    temp_r0                      = func_020d8fe0(M2C_FIELD(arg0, s32 *, 8), arg2);
    temp_r5                      = M2C_FIELD(func_020d8d8c(M2C_FIELD(arg0, s32 *, 8), temp_r0), s32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0x54) = func_020deedc(temp_r5);
    func_020d8508(M2C_FIELD(arg0, s32 *, 8), temp_r0, M2C_FIELD(arg1, s32 *, 0x54), temp_r5);
    func_020cc16c(&data_0210e1c4);
    func_020d91f4(M2C_FIELD(arg0, s32 *, 8), temp_r0);
    var_r0 = func_020deee8(0x54);
    if (var_r0 != 0) {
        var_r0 = func_020da7d4(var_r0, M2C_FIELD(arg1, s32 *, 0x54));
    }
    M2C_FIELD(arg1, s32 *, 0x58) = var_r0;
    func_020cd980(data_0213f84c, M2C_FIELD(arg1, s32 *, 0x58), M2C_FIELD(arg1, s32 *, 0x50));
}
