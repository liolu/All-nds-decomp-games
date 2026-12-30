#include "m2c.h"

M2C_UNK func_02082eb0();             /* extern */
M2C_UNK func_0209a8d4();                      /* extern */
s32 _ffix();                                /* extern */

void func_02082e20(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    if (M2C_FIELD(arg0, u8 *, 0x1BF) != 0) {
        func_02082eb0(arg0, 0);
        func_0209a8d4(arg0 + 0x1B4);
        temp_r4 = 0x10 - _ffix();
        func_0209a8d4(arg0 + 0x1B4);
        *(s16 *) 0x04000052 = _ffix() | (temp_r4 << 8);
    }
    if (M2C_FIELD(arg0, u8 *, 0x1CF) == 0) {
        return;
    }
    func_02082eb0(arg0, 1);
    func_0209a8d4(arg0 + 0x1C4);
    temp_r4_2 = 0x10 - _ffix();
    func_0209a8d4(arg0 + 0x1C4);
    *(s16 *) 0x04001052 = _ffix() | (temp_r4_2 << 8);
}
