#include "m2c.h"
void func_02138214(void *, s32, u16, void *, s32);
extern u8 data_022eb328[];
void func_020fa04c(s8 *arg0) {
    if (*(u8 *) (arg0 + 0x30) != 0) {
        return;
    }
    func_02138214(data_022eb328, 3, *(u32 *) (arg0 + 4) >> 8, arg0, 0);
}
