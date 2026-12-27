#include "m2c.h"
void func_02131008(void *, s32, u16, void *, s32);
extern u8 data_022c0114[];
void func_020f59dc(s8 *arg0) {
    if (*(u8 *) (arg0 + 0x30) != 0) {
        return;
    }
    func_02131008(data_022c0114, 3, *(u32 *) (arg0 + 4) >> 8, arg0, 0);
}
