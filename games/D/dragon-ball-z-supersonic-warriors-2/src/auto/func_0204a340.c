#include "m2c.h"

M2C_UNK func_02008798(s32);                         /* extern */
extern s8 data_020d6188;
extern s32 data_020d618c;

void func_0204a340(void *arg0) {
    data_020d618c = 0;
    data_020d6188 = 0;
    func_02008798(M2C_FIELD(arg0, s32 *, 0x30));
}
