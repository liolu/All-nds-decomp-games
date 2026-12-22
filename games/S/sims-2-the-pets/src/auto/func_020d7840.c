/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d7744();      /* extern */
s32 func_020deee8();                             /* extern */
extern s32 data_0213fa88;
extern s32 data_0213fa8c;

void func_020d7840(void) {
    s32 var_r0;
    s32 var_r0_2;

    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | 0x10;
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & 0xFFCFFFEF) | 0x10;
    var_r0              = func_020deee8(0x19A4);
    if (var_r0 != 0) {
        var_r0 = func_020d7744(var_r0, 0x07000000, 6, 1);
    }
    data_0213fa88 = var_r0;
    var_r0_2      = func_020deee8(0x19A4);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020d7744(var_r0_2, 0x07000400, 7, 0);
    }
    data_0213fa8c = var_r0_2;
}
