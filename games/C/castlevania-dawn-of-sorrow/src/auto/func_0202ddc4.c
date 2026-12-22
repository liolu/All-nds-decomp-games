/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202dec8(); /* extern */
extern void *data_0208ac20;

void func_0202ddc4(s32 arg0, s16 arg1) {
    s32 var_r1;

    var_r1 = -1;
    switch (arg0) {                                 /* irregular */
        case 0x1:
            var_r1 = 0;
            break;
        case 0x32:
            var_r1 = 2;
            break;
        case 0x1F4:
            var_r1 = 4;
            break;
        case 0x7D0:
            var_r1 = 6;
            break;
        case 0xA:
            var_r1 = 1;
            break;
        case 0x64:
            var_r1 = 3;
            break;
        case 0x3E8:
            var_r1 = 5;
            break;
    }
    if (var_r1 < 0) {
        return;
    }
    func_0202dec8(1, var_r1, 0x100, 0xB4);
    M2C_FIELD(data_0208ac20, s16 *, 0x36DC6) = arg1;
}
