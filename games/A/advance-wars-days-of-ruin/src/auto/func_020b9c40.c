#include "m2c.h"

M2C_UNK func_020b9bac();   /* extern */
extern M2C_UNK data_0215d850;

void func_020b9c40(void) {
    if ((s32) M2C_FIELD(&data_0215d850, s32 *, 4) <= 7) {
        func_020b9bac(8, 4, 0);
        return;
    }
    func_020b9bac(0, 4, 0);
    func_020b9bac(0x10, 4, 7);
}
