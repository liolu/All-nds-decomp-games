#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf60(); /* extern */
M2C_UNK func_02035778();                            /* extern */
extern s32 data_0226b980;

void func_0206929c(void) {
    if (data_0226b980 == 1) {
        return;
    }
    func_01ffcec4(0, 1);
    func_01ffcec4(0, 0);
    func_01ffcf60(0, 0, 0x13, 0x1C, 9, 1);
    data_0226b980 = 1;
    func_02035778();
}
