#include "m2c.h"

extern void *data_020ef5d4;
extern s16 data_0210f23c;

s32 func_02077fcc(void) {
    s16 var_r1;

    var_r1 = data_0210f23c;
    if ((s32) var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    if ((s32) var_r1 >= (s32) (s16) ((M2C_FIELD(data_020ef5d4, u16 *, 0x24) - 0x1F) * 8)) {
        return 1;
    }
    return 0;
}
