#include "m2c.h"

s32 func_0200b2b4();                         /* extern */
M2C_UNK func_0200b3e4(); /* extern */
void *func_020130f4();                       /* extern */
M2C_UNK func_02013160();                      /* extern */
extern M2C_UNK data_0208deb0;

void func_02012b04(s16 arg0, u32 arg1) {
    u32 var_r5;
    void *temp_r0;

    var_r5 = arg1;
    func_0200b3e4(8, &data_0208deb0, arg0, var_r5);
    if (arg0 == 0x3F00) {
        return;
    }
    if (var_r5 > 0x100U) {
        var_r5 = 0x100;
    }
    temp_r0                      = func_020130f4(0xD);
    M2C_FIELD(temp_r0, s16 *, 4) = arg0;
    if (func_0200b2b4(4) != 0) {
        var_r5 = 0;
    }
    M2C_FIELD(temp_r0, s16 *, 6) = (s16) var_r5;
    func_02013160(temp_r0);
}
