#include "m2c.h"

M2C_UNK func_020eb6e0();                 /* extern */
M2C_UNK func_020ed48c();                         /* extern */
extern void *data_0227e364;

void func_020ebccc(void *arg0) {
    func_020ed48c(M2C_FIELD(arg0, s32 *, 0x28));
    func_020eb6e0(M2C_FIELD(data_0227e364, s32 *, 0x670), arg0);
}
