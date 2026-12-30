#include "m2c.h"

s32 func_02004f44();                         /* extern */
s32 func_0202912c();                                /* extern */
M2C_UNK func_020291fc(); /* extern */
M2C_UNK func_020554f4();              /* extern */
M2C_UNK func_02055554();                /* extern */
s32 func_0209dc68();                             /* extern */
s32 func_0209dcbc();                             /* extern */
M2C_UNK func_020d23c0(); /* extern */
extern M2C_UNK data_020fa330;

void func_0206ca08(void *arg0) {
    s32 sp4[64];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;

    var_r0 = func_02004f44(0x2DC);
    if (var_r0 != 0) {
        var_r0 = func_0202912c();
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0;
    func_020291fc(M2C_FIELD(arg0, s32 *, 0xA4), 0, 0, 0, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xB4));
    temp_r4 = func_0209dc68(M2C_FIELD(arg0, s32 *, 0xB0));
    func_020d23c0(sp4, &data_020fa330, temp_r4, func_0209dcbc(M2C_FIELD(arg0, s32 *, 0xB4)));
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xA4);
    func_020554f4(temp_r4_2 + 0x4C, sp4);
    func_02055554(temp_r4_2 + 0x4C, 1);
}
