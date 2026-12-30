#include "m2c.h"

M2C_UNK func_02082010(); /* extern */
M2C_UNK func_020839b0();          /* extern */
s32 _fflt();                                /* extern */
extern M2C_UNK data_0210c074;

void func_0206de0c(void *arg0, u32 arg1) {
    if (arg1 == 2) {
        func_020839b0(&data_0210c074, 0);
        func_02082010(&data_0210c074, 0U, 0x3F, 3, _fflt(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
        func_020839b0(&data_0210c074, 1);
        func_02082010(&data_0210c074, 1U, 0x3F, 3, _fflt(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
        return;
    }
    if (arg1 > 1U) {
        return;
    }
    func_020839b0(&data_0210c074);
    func_02082010(&data_0210c074, arg1, 0x3F, 3, _fflt(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
}
