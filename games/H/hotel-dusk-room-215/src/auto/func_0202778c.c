#include "m2c.h"

s32 func_020267f0();
s32 func_020267b8();
s32 func_0200a060();
extern M2C_UNK data_020fdc60;

s32 func_0202778c(s32 arg0, s32 arg1) {
    if ((func_020267f0(arg0, (s32) (s16) arg1) != 0) && (func_020267b8(arg0, arg1) != 0)) {
        func_0200a060(&data_020fdc60, 2, 8);
        return 1;
    }
    return 0;
}
