/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02069de8();         /* extern */
s32 func_0206a530(); /* extern */
extern u16 data_0210c1e4;
extern s32 data_0210c218;
extern s32 data_0210c220;
extern s32 data_0210c230;
extern s32 data_0210c238;
extern s32 data_0210c23c;
extern void *data_0210c244;
extern M2C_UNK func_0201636c;
extern M2C_UNK func_02016554;

s32 func_02015e8c(void) {
    u16 var_r0;

    if ((data_0210c220 == 0) && (func_02069de8(data_0210c1e4, &func_0201636c, 0) != 0)) {
        return 0;
    }
    if (M2C_FIELD(data_0210c244, u16 *, 0x16) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (func_0206a530(&func_02016554, data_0210c218, (u16) data_0210c230, data_0210c238, (s32) (u16) data_0210c23c,
                      (s32) var_r0, 0, 0, 0, 0, 0) != 2) {
        return 0;
    }
    return 1;
}
