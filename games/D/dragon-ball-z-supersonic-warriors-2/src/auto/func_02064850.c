#include "m2c.h"

M2C_UNK func_02008798(s32);                         /* extern */
extern s8 data_020d6260;
extern s8 data_020d6264;

void func_02064850(void *arg0) {
    data_020d6260                                          = 0;
    data_020d6264                                          = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s16 *, 0x20) = 0;
    func_02008798(M2C_FIELD(arg0, s32 *, 0x30));
}
