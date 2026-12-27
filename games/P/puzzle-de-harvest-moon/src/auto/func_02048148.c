#include "m2c.h"

M2C_UNK func_020451b8();                            /* extern */
M2C_UNK func_020452c4();          /* extern */
s32 func_02045310();                /* extern */
extern M2C_UNK data_02078a14;
extern M2C_UNK func_020483bc;

void func_02048148(void) {
    if (M2C_FIELD(&data_02078a14, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02078a14, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02078a14, s32 *, 4)    = 0;
    M2C_FIELD(&data_02078a14, s32 *, 8)    = 0;
    M2C_FIELD(&data_02078a14, s32 *, 0x20) = 0;
    M2C_FIELD(&data_02078a14, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02078a14, s32 *, 0x10) = 0;
    func_020451b8();
    do {

    } while (func_02045310(5, 1) == 0);
    func_020452c4(5, &func_020483bc);
}
