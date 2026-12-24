/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f8828();                  /* extern */
M2C_UNK func_021343b4();                            /* extern */
extern M2C_UNK data_021ee314;

void func_0200ea38(void *arg0) {
    func_021343b4();
    M2C_FIELD((void *) 0x04000480, s32 *, 0)    = 0x7FFF;
    M2C_FIELD((void *) 0x04000480, s32 *, 0x40) = (s32) ((M2C_FIELD(arg0, u16 *, 0xE0) << 0x10) | 0x7FFF);
    *(s32 *) 0x040004C4                         = func_020f8828(&data_021ee314, 0x10);
}
