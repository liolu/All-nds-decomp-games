#include "m2c.h"

s32 func_02037518();                                /* extern */
M2C_UNK func_02059660();                /* extern */
s32 func_0208c724();                    /* extern */
extern u16 data_020ec7fc;
extern u16 data_020ec7fe;
extern u16 data_020ec802;

s32 func_02085ba8(void *arg0) {
    if ((func_02037518() != 0) || (func_0208c724(M2C_FIELD(arg0, s32 *, 4), 0) != 0) ||
        (func_0208c724(M2C_FIELD(arg0, s32 *, 4), 3) == 0) || (func_0208c724(M2C_FIELD(arg0, s32 *, 4), 1) != 0) ||
        (func_0208c724(M2C_FIELD(arg0, s32 *, 4), 2) != 0)) {
        return 1;
    }
    if (data_020ec7fe & 1) {
        func_02059660(M2C_FIELD(arg0, s32 *, 8), 5);
    } else if (data_020ec802 & 1) {
        func_02059660(M2C_FIELD(arg0, s32 *, 8), 6);
    } else if (data_020ec7fc & 1) {
        func_02059660(M2C_FIELD(arg0, s32 *, 8), 4);
    } else if (data_020ec7fe & 2) {
        func_02059660(M2C_FIELD(arg0, s32 *, 8), 0x10);
    }
    return 1;
}
