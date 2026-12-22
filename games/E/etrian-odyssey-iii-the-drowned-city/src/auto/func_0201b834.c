/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201cb3c();                            /* extern */
M2C_UNK func_0201e198();                            /* extern */
M2C_UNK func_02031968();                            /* extern */
M2C_UNK func_02033eb0();       /* extern */
s32 func_02035ac8();                             /* extern */
M2C_UNK func_02035ae0();                         /* extern */
M2C_UNK func_0206c588();                            /* extern */
M2C_UNK func_0207bf8c();                         /* extern */
M2C_UNK func_0207f304();                            /* extern */
M2C_UNK func_02083db4();                            /* extern */
M2C_UNK func_0208adc8();                            /* extern */
M2C_UNK func_02092398();                            /* extern */
M2C_UNK func_020b40d0();                            /* extern */

void func_0201b834(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r4;

    if ((arg1 != 0) && (arg0 == arg1) && ((arg4 != 0) || (arg3 != 7)) && ((arg4 != 0) || (arg3 != 0xF)) &&
        ((arg4 != 0) || (arg3 != 0x14))) {
        if ((arg4 == 4) && (arg3 == 0)) {
            goto block_15;
        }
        if ((arg4 != 0xE) && (arg3 != 0xE) && (arg4 != 0x15)) {

        } else {
            goto block_15;
        }
    } else {
    block_15:
        func_02092398();
        func_02033eb0(0x04001050, 0x1F, 0);
    }
    func_0201cb3c();
    func_0201e198();
    func_02031968();
    func_02083db4();
    if (arg2 & 1) {
        func_0206c588();
    }
    if (arg2 & 2) {
        func_0207f304();
        func_020b40d0();
    }
    if (arg2 & 0x10) {
        func_0208adc8();
    }
    if (arg2 & 4) {
        func_0207bf8c(arg2 & 8);
    }
    var_r4 = 0;
    do {
        if ((func_02035ac8(var_r4) != 0) && (var_r4 != 0) && (var_r4 != 0x18) && (var_r4 != 0xE)) {
            func_02035ae0(var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 0x1A);
}
