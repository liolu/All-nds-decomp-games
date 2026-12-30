#include "m2c.h"

s32 func_02008568();
s32 func_020d2714();
void func_0209bc04();
extern M2C_UNK data_01ffa550;

s32 func_01ff9930(u8 *arg0, s32 arg1) {
    s32 r4;
    s32 r5;

    if (*(s32 *) arg0 == 0) {
        return -1;
    }
    r4 = *(s32 *) (arg0 + 0x108);
    r5 = 0;
    if (*(s32 *) (arg0 + 0x10C) > 0) {
        do {
            if (func_020d2714(func_02008568(r4), arg1) == 0) {
                return r5;
            }
            r5 += 1;
            r4 += 0x20;
        } while (r5 < *(s32 *) (arg0 + 0x10C));
    }
    func_0209bc04(&data_01ffa550, arg1, arg0 + 4);
    return -1;
}
