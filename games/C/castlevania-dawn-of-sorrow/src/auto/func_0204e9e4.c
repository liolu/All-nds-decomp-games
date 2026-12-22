/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020568b4();                   /* extern */
extern M2C_UNK data_02115670;
extern M2C_UNK data_02115694;

void func_0204e9e4(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x7F) {
        var_r1 = 0x7F;
    }
    switch (arg0) {                                 /* irregular */
        case 0x3003:
            M2C_FIELD(&data_02115694, s32 *, 8) = var_r1;
            return;
        case 0x3001:
            M2C_FIELD(&data_02115694, s32 *, 0) = var_r1;
            return;
        case 0x3002:
            M2C_FIELD(&data_02115694, s32 *, 4) = var_r1;
            func_020568b4(&data_02115670);
            return;
    }
}
