#include "m2c.h"
void func_02131008(void *, s32, s32, void *, s32);
extern u8 data_022c0114[];
void func_020f5da8(s8 *arg0) {
    if (*(s32 *) (arg0 + 0x2C) == 0) {
        return;
    }
    func_02131008(data_022c0114, 3, 0x28, arg0, 0);
}
