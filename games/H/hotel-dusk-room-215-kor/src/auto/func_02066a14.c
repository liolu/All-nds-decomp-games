#include "m2c.h"

void func_0204e318();
void func_0204e5e8();
void func_020078e8();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;

void func_02066a14(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        M2C_FIELD(arg0, u8 *, 0x38) = 0U;
        return;
    }
    func_0204e318(&data_020ffcc0, 0);
    func_0204e5e8(&data_020ffcc0);
    func_020078e8(&data_020fde48);
}
