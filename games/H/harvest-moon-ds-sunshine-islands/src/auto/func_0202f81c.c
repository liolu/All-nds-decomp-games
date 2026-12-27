#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
extern M2C_UNK (*data_020bb818)(s32);

void func_0202f81c(s32 arg0, void *arg1) {
    data_020bb818(M2C_FIELD(arg1, s32 *, 0x44));
    func_0202918c(M2C_FIELD(arg1, s32 *, 8));
}
