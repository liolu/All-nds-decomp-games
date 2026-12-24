#include "m2c.h"

M2C_UNK func_02008798(s32);                         /* extern */
extern s8 data_020d5408;

void func_02006e2c(void *arg0) {
    data_020d5408 = 0;
    func_02008798(M2C_FIELD(arg0, s32 *, 0x30));
}
