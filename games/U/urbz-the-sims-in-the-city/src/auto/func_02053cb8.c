/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020542f4();                /* extern */
s32 func_02054334();                /* extern */
extern M2C_UNK data_02141120;
extern s32 data_02141fec;

s32 func_02053cb8(void) {
    if ((s32) M2C_FIELD(&data_02141120, s32 *, 0x81C) <= 0) {
        return 0;
    }
    if ((func_020542f4(2, 5) == 1) && (func_020542f4(3, 2) == 0)) {
        return 0;
    }
    if ((func_02054334(4, 0) == 1) && (func_020542f4(4, 0) == 0)) {
        return 0;
    }
    if ((func_02054334(4, 3) == 1) && (func_020542f4(4, 3) == 0)) {
        return 0;
    }
    if ((data_02141fec == 5) || (data_02141fec == 6) || (data_02141fec == 8) || (data_02141fec == 0xA) ||
        (data_02141fec == 0x11) || (data_02141fec == 0x3B)) {
        return 0;
    }
    return 1;
}
