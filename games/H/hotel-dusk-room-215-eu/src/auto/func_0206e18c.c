#include "m2c.h"

M2C_UNK func_02082b04(); /* extern */
M2C_UNK func_020844a4();          /* extern */
s32 _fflt();                                /* extern */
extern M2C_UNK data_0210f110;

void func_0206e18c(void *arg0, u32 arg1) {
    if (arg1 == 2) {
        func_020844a4(&data_0210f110, 0);
        func_02082b04(&data_0210f110, 0U, 0x3F, 3, _fflt(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
        func_020844a4(&data_0210f110, 1);
        func_02082b04(&data_0210f110, 1U, 0x3F, 3, _fflt(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
        return;
    }
    if (arg1 > 1U) {
        return;
    }
    func_020844a4(&data_0210f110);
    func_02082b04(&data_0210f110, arg1, 0x3F, 3, _fflt(), (s32) M2C_FIELD(arg0, u8 *, 0xC), 0);
}
