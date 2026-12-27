#include "m2c.h"
void func_02125760(void *, s32, s32, void *, s32);
extern u8 data_022bcf4c[];
void func_020f1bdc(s8 *arg0) {
    if (*(s32 *) (arg0 + 0x2C) == 0) {
        return;
    }
    func_02125760(data_022bcf4c, 3, 0x28, arg0, 0);
}
