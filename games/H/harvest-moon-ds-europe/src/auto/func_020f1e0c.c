#include "m2c.h"
void func_02125760(void *, s32, u16, void *, s32);
extern u8 data_022bcf4c[];
void func_020f1e0c(s8 *arg0) {
    if (*(u8 *) (arg0 + 0xE) == 0) {
        return;
    }
    func_02125760(data_022bcf4c, 3, *(u32 *) (arg0 + 4) >> 8, arg0, 1);
}
