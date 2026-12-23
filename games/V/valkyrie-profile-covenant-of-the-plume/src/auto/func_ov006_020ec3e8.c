/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02004b68();                                /* extern */
M2C_UNK func_02004bd0();                         /* extern */
M2C_UNK func_0200d79c();                            /* extern */
M2C_UNK func_0200d7c4();                     /* extern */
M2C_UNK func_0200d83c();                            /* extern */
M2C_UNK func_0200d8a4();                         /* extern */
M2C_UNK func_0200d8b4();                         /* extern */
s32 func_0200df24();                             /* extern */
M2C_UNK func_0200e6ec();                            /* extern */
M2C_UNK func_0200e9c0();                   /* extern */
extern M2C_UNK data_ov006_020ede00;
extern s32 data_ov006_020efb80;
extern M2C_UNK func_ov006_020ec690;

void func_ov006_020ec3e8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s8 var_r0;

    func_0200e9c0(NULL);
    func_02004bd0((u16) M2C_FIELD(arg0, s32 *, 0x30));
    func_0200e6ec();
    func_0200d83c();
    func_0200d7c4(1);
    func_0200d79c();
    temp_r0                      = func_02004b68();
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
    M2C_FIELD(arg0, u16 *, 0x2C) = (u16) temp_r0;
    data_ov006_020efb80          = arg2;
    func_0200e9c0(&func_ov006_020ec690);
    func_0200d8a4(M2C_FIELD(arg0, u16 *, 0x2C));
    if (func_0200df24(*((M2C_UNK *) ((s8 *) &data_ov006_020ede00 + (arg1 * 8)))) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x39) = var_r0;
    func_0200d8b4(M2C_FIELD(arg0, u16 *, 0x2C));
}
