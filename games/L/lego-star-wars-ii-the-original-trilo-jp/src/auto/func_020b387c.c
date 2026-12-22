/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020b3924();             /* extern */
M2C_UNK func_020b3afc();             /* extern */
s8 func_020b93e8();                                 /* extern */

void func_020b387c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 4)     = 1;
    M2C_FIELD(arg0, s8 *, 0x3F)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3E)  = 0;
    M2C_FIELD(arg0, s8 *, 5)     = 0;
    M2C_FIELD(arg0, s8 *, 3)     = 0;
    M2C_FIELD(arg0, s8 *, 6)     = 0;
    M2C_FIELD(arg0, s8 *, 0x16)  = func_020b93e8();
    func_020b3924(arg0, 0);
    func_020b3afc(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
}
