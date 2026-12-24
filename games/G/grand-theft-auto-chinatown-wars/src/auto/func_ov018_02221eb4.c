/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad8fc();              /* extern */
M2C_UNK func_020b4680();              /* extern */
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ec67c;

s32 func_ov018_02221eb4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg1) {                                 /* switch 1; irregular */
        case 3:                                         /* switch 1 */
            var_r4 = 0xFA;
            break;
        case 2:                                         /* switch 1 */
            var_r4 = 0x96;
            break;
        case 1:                                         /* switch 1 */
            var_r4 = 0x64;
            break;
    }
    switch (arg2) {                                 /* switch 2; irregular */
        case 3:                                         /* switch 2 */
            var_r4 -= 0xFA;
            break;
        case 2:                                         /* switch 2 */
            var_r4 -= 0x96;
            break;
        case 1:                                         /* switch 2 */
            var_r4 -= 0x64;
            break;
    }
    if (var_r4 < 0) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        func_020ad8fc(&data_021ec67c, var_r4);
        func_020b4680(&data_021ebfe1, var_r4);
    }
    return var_r4;
}
