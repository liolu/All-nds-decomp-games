#include "m2c.h"
void func_02130740(void *, s32, u16, void *, s32);
extern u8 data_022c7b4c[];
void func_020fcee0(s8 *arg0) {
    if (*(u8 *) (arg0 + 0x30) != 0) {
        return;
    }
    func_02130740(data_022c7b4c, 3, *(u32 *) (arg0 + 4) >> 8, arg0, 0);
}
