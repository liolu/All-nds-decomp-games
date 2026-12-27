#include "m2c.h"
void func_02130740(void *, s32, s32, void *, s32);
extern u8 data_022c7b4c[];
void func_020fcb64(s8 *arg0) {
    if (*(s32 *) (arg0 + 0x2C) == 0) {
        return;
    }
    func_02130740(data_022c7b4c, 3, 0x28, arg0, 0);
}
