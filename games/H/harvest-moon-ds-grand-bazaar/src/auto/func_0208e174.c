#include "m2c.h"

M2C_UNK func_01ffca28();                     /* extern */
M2C_UNK func_01ffca38();                            /* extern */
M2C_UNK func_01ffcae0(); /* extern */
extern M2C_UNK data_02267660;

void func_0208e174(s32 arg0) {
    func_01ffca38();
    func_01ffca28(0x100);
    func_01ffcae0(1, 2, 1, 0x1C, (s32) (u8) (arg0 + 1), &data_02267660);
}
