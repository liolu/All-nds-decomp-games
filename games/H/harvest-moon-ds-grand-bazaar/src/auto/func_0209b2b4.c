#include "m2c.h"

M2C_UNK func_01ffcf60(); /* extern */
M2C_UNK func_0209aef0();                            /* extern */
extern s32 data_022724d0;

void func_0209b2b4(void) {
    if (data_022724d0 != 0) {
        data_022724d0 = 0;
        func_01ffcf60(1, 0, 0x18, 0x7E, 0, 3);
        func_01ffcf60(1, 0, 0x18, 0x7F, 0, 4);
        func_01ffcf60(1, 0, 0x18, 0x80, 0, 5);
    }
    func_0209aef0();
}
