#include "m2c.h"

M2C_UNK func_02081740(); /* extern */
M2C_UNK func_020830e0();          /* extern */
s32 _fflt();                                /* extern */
extern M2C_UNK data_0210bc88;

void func_0206d4c8(void *arg0, u32 arg1) {
    if (arg1 == 2) {
        func_020830e0(&data_0210bc88, 0);
        func_02081740(&data_0210bc88, 0U, 0x3F, 2, _fflt(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
        func_020830e0(&data_0210bc88, 1);
        func_02081740(&data_0210bc88, 1U, 0x3F, 2, _fflt(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
        return;
    }
    if (arg1 > 1U) {
        return;
    }
    func_020830e0(&data_0210bc88);
    func_02081740(&data_0210bc88, arg1, 0x3F, 2, _fflt(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
}
