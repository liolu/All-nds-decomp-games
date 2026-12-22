/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_020802f0();     /* extern */
s32 func_02080e74(); /* extern */
extern s32 data_0210a944;
extern s32 data_0210a954;
extern s32 data_0210a95c;
extern void *data_0210a968;
extern s32 data_0210a974;
extern M2C_UNK func_0201c558;
extern M2C_UNK func_0201c674;

s32 func_0201c230(void) {
    u16 var_r0;

    if (func_020802f0(4, &func_0201c558, 0) != 0) {
        return 0;
    }
    if (M2C_FIELD(data_0210a968, u16 *, 0x16) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (func_02080e74(&func_0201c674, data_0210a954, (u16) data_0210a95c, data_0210a944, (s32) (u16) data_0210a974,
                      (s32) var_r0) != 2) {
        return 0;
    }
    return 1;
}
