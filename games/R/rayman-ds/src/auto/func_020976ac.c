/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020ad3f0();                        /* extern */
extern void *data_020e05f4;
extern M2C_UNK func_020986cc;

void func_020976ac(void *arg0, s32 arg1) {
    data_020e05f4                         = arg0;
    M2C_FIELD(arg0, s32 *, 0x44)          = 0;
    M2C_FIELD(data_020e05f4, s32 *, 0x34) = (s32) (M2C_FIELD(data_020e05f4, s8 *, 0x38) << 0xC);
    M2C_FIELD(data_020e05f4, s32 *, 0x2C) =
        func_020ad3f0(M2C_FIELD(data_020e05f4, s32 *, 0x30), func_020ad3f0(arg1, func_020ad3f0(0x3E8000, 0x3C000)));
    M2C_FIELD(data_020e05f4, M2C_UNK **, 0x14) = &func_020986cc;
}
