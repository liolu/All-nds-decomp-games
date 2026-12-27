#include "m2c.h"

M2C_UNK func_0203c8a4();                         /* extern */
extern M2C_UNK (*data_020ce938)(s32);

void func_0204428c(s32 arg0, void *arg1) {
    data_020ce938(M2C_FIELD(arg1, s32 *, 0x44));
    func_0203c8a4(M2C_FIELD(arg1, s32 *, 8));
}
