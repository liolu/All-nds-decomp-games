#include "m2c.h"

M2C_UNK func_020224ac();           /* extern */
extern M2C_UNK data_0208b770;

void func_020358ac(void *arg0, s32 arg1) {
    func_020224ac(arg0, &data_0208b770);
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
}
