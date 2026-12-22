#include "m2c.h"

M2C_UNK func_020b1c78();                     /* extern */
M2C_UNK func_020b9b48();   /* extern */
extern M2C_UNK data_0215d850;

void func_020b9bec(void) {
    if ((s32) M2C_FIELD(&data_0215d850, s32 *, 4) <= 7) {
        func_020b9b48(8, 4, 0);
    } else {
        func_020b9b48(0, 4, 0);
        func_020b9b48(0x10, 4, 7);
    }
    func_020b1c78(0);
}
