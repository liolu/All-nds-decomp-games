#include "m2c.h"

M2C_UNK func_020812f0(); /* extern */
M2C_UNK func_02082c90();          /* extern */
s32 func_020d9184();                                /* extern */
extern M2C_UNK data_0210bc08;

void func_0206cf74(void *arg0, u32 arg1) {
    if (arg1 == 2) {
        func_02082c90(&data_0210bc08, 0);
        func_020812f0(&data_0210bc08, 0U, 0x3F, 3, func_020d9184(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
        func_02082c90(&data_0210bc08, 1);
        func_020812f0(&data_0210bc08, 1U, 0x3F, 3, func_020d9184(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
        return;
    }
    if (arg1 > 1U) {
        return;
    }
    func_02082c90(&data_0210bc08);
    func_020812f0(&data_0210bc08, arg1, 0x3F, 3, func_020d9184(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
}
