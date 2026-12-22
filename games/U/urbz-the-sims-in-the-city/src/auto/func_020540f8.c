/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02054314();       /* extern */
s32 func_02054354();       /* extern */
extern s32 data_02141fec;

s32 func_020540f8(s32 arg0, s32 arg1) {
    if ((func_02054354(3, 5, 3) == 0) || (func_02054314(3, 5, 3) != 0)) {
        return 0;
    }
    if (data_02141fec != 0x1D) {
        return 0;
    }
    if ((arg0 >= 0xF) && (arg0 <= 0x71)) {
        if ((arg0 >= 0x68) && (arg0 <= 0x71) && (arg1 & 3)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
