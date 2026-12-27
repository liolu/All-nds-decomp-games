/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f3784();                 /* extern */
M2C_UNK func_020f3844();                  /* extern */
M2C_UNK func_020f3a28();             /* extern */
void *func_020f3d48();                        /* extern */
extern s32 data_021c3f0c;

void func_02106034(void *arg0) {
    M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18) + data_021c3f0c), s16 *, 0x5DA4) = 0;
    func_020f3a28(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
    func_020f3784(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
    func_020f3844(arg0, M2C_FIELD(func_020f3d48(arg0), s8 *, 5));
}
