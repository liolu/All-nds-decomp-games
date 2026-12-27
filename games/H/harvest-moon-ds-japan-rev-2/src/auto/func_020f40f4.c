#include "m2c.h"
void func_0212f2ac(void *, s32, u16, void *, s32);
extern u8 data_022be514[];
void func_020f40f4(s8 *arg0) {
    if (*(u8 *) (arg0 + 0x30) != 0) {
        return;
    }
    func_0212f2ac(data_022be514, 3, *(u32 *) (arg0 + 4) >> 8, arg0, 0);
}
