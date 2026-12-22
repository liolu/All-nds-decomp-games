/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012eac();       /* extern */
M2C_UNK func_0209e570();   /* extern */
extern s32 data_020ca580;

void func_02003c3c(void) {
    s32 var_ip;
    s32 var_r3;

    func_02012eac(3, data_020ca580 + 0x15B4, 0xC0);
    var_ip = 0;
    var_r3 = 0;
    do {
        var_ip += 1;
        M2C_FIELD((data_020ca580 + var_r3), s16 *, 0x15B6) = -1;
        var_r3 += 0xC;
    } while (var_ip < 0x10);
    func_0209e570(0, 0x05000000, 0x200);
}
