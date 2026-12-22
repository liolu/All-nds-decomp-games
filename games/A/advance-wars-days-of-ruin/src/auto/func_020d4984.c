#include "m2c.h"

M2C_UNK func_02088634();                            /* extern */
M2C_UNK func_0209f858();                            /* extern */
s32 func_020cd1e4();                                /* extern */
M2C_UNK func_020cd5ac();                            /* extern */
M2C_UNK func_020d887c();                            /* extern */
M2C_UNK func_020d88ac();                            /* extern */
M2C_UNK func_020d895c();                            /* extern */
M2C_UNK func_020d8cc8();                            /* extern */
s32 func_020e4b54();                                /* extern */
extern s32 data_0215d8a0;
extern M2C_UNK data_02168f0c;
extern u16 data_02168f14;

void func_020d4984(void) {
    u32 temp_r0;

    temp_r0 = (u32) (data_02168f14 << 0x1D) >> 0x1D;
    switch ((u8) temp_r0) {                         /* irregular */
        case 0:
            if ((func_020cd1e4() != 0) && (func_020e4b54() != 0) && (((u32) (data_0215d8a0 << 8) >> 0x18) == 1)) {
                func_020d88ac();
                return;
            }
            func_02088634();
            func_020cd5ac();
            return;
        case 1:
            if (M2C_FIELD(&data_02168f0c, u8 *, 0) != 0) {
                if ((M2C_FIELD(&data_02168f0c, u8 *, 1) != 0) ||
                    ((M2C_FIELD(&data_02168f0c, u8 *, 2) != 0) && (M2C_FIELD(&data_02168f0c, u8 *, 3) == 0))) {
                    func_020d887c();
                } else {
                    func_020d895c();
                }
                func_020d8cc8();
                func_0209f858();
                return;
            }
            func_020d887c();
            return;
    }
}
