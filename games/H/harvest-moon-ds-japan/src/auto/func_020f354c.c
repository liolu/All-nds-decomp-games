#include "m2c.h"
void func_02131008(void *, s32, s32, void *, s32);
extern u8 data_022c0114[];
void func_020f354c(s8 *arg0, s32 arg1, s32 arg2) {
    if (*(s32 *) (arg0 + 0x10) == 0) {
        return;
    }
    func_02131008(data_022c0114, arg2, arg1, arg0, 0);
}
