#include "m2c.h"
void func_0212f2ac(void *, s32, s32, void *, s32);
extern u8 data_022be514[];
void func_020f1c80(s8 *arg0, s32 arg1, s32 arg2) {
    if (*(s32 *) (arg0 + 0x10) == 0) {
        return;
    }
    func_0212f2ac(data_022be514, arg2, arg1, arg0, 0);
}
