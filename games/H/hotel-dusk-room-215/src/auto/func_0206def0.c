#include "m2c.h"

M2C_UNK func_0208dc80();      /* extern */
extern M2C_UNK data_02107740;

void func_0206def0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x304) = 1;
    func_0208dc80(&data_02107740, 0x10, M2C_FIELD(arg0, u8 *, 0x84));
}
