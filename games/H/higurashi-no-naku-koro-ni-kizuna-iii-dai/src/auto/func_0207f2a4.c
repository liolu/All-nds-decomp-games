#include "m2c.h"

s32 func_0200da88();
void func_0207f330();
extern u8 data_0210f2d4;
extern s8 data_0210f2e0;
extern s16 data_0210f334;
extern u16 data_0210f33c;

s32 func_0207f2a4(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    if (!((func_0200da88() != 0) && (data_0210f2d4 != 0))) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (arg2 <= 0) {
        return 0;
    }
    data_0210f33c = (u16) arg2;
    data_0210f2e0 = arg3;
    data_0210f334 = data_0210f33c * arg3;
    func_0207f330(arg0, arg1);
    return 1;
}
