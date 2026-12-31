#include "m2c.h"

s32 func_020242e4();
s32 func_02025138();
extern s32 data_027e006c;
extern s32 data_027e0074;
extern M2C_UNK data_027e00bc;

s32 func_020250b4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_020242e4(&data_027e00bc, arg1, arg2, arg3, arg4, arg5, 4);
    M2C_FIELD(&data_027e00bc, s8 *, 0x30) = 0;
    if (arg0 > 0) {
        data_027e0074 = func_02025138(arg0);
        data_027e006c = arg0;
    } else {
        data_027e0074 = 0;
        data_027e006c = 0;
    }
    return 1;
}
