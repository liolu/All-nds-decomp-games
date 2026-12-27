/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f1ea8();                 /* extern */
M2C_UNK func_020f1f68();                  /* extern */
M2C_UNK func_020f214c();             /* extern */
void *func_020f246c();                        /* extern */
extern s32 data_021c230c;

void func_0210460c(void *arg0) {
    M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18) + data_021c230c), s16 *, 0x5DA4) = 0;
    func_020f214c(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
    func_020f1ea8(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
    func_020f1f68(arg0, M2C_FIELD(func_020f246c(arg0), s8 *, 5));
}
