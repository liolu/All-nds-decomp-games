/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020720f4();                            /* extern */
M2C_UNK func_02085a4c();          /* extern */
extern M2C_UNK data_02105278;
extern void **data_0210b888;

void func_020b0f24(void *arg0) {
    func_020720f4();
    M2C_FIELD(*data_0210b888, M2C_UNK(**)(void **, M2C_UNK), 0x4C)(data_0210b888, 1);
    M2C_FIELD(arg0, s8 *, 0xC) = 5;
    M2C_FIELD(arg0, s8 *, 6)   = 1;
    func_02085a4c(&data_02105278, 0xB);
}
