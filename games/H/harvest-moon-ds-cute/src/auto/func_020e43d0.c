#include "m2c.h"
void func_0211959c(void *, s32, u16, void *, s32);
extern u8 data_022cbd38[];
void func_020e43d0(s8 *arg0) {
    if (*(u8 *) (arg0 + 0x30) != 0) {
        return;
    }
    func_0211959c(data_022cbd38, 3, *(u32 *) (arg0 + 4) >> 8, arg0, 0);
}
