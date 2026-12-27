#include "m2c.h"
void func_02138214(void *, s32, s32, void *, s32);
extern u8 data_022eb328[];
void func_020fa418(s8 *arg0) {
    if (*(s32 *) (arg0 + 0x2C) == 0) {
        return;
    }
    func_02138214(data_022eb328, 3, 0x28, arg0, 0);
}
