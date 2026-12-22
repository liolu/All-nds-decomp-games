#include "m2c.h"

M2C_UNK func_0201e290();                            /* extern */
M2C_UNK func_0201e338();                      /* extern */
M2C_UNK func_020259f0();                         /* extern */
extern s32 data_0207c72c;

void func_0201e25c(void *arg0) {
    func_0201e290();
    func_0201e338(arg0);
    func_020259f0(data_0207c72c);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
}
