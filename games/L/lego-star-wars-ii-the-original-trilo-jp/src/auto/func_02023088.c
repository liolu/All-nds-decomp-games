/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020104c4();                            /* extern */
extern M2C_UNK data_020fdde8;
extern M2C_UNK func_02023370;

void *func_02023088(void *arg0, s32 arg1) {
    func_020104c4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020fdde8;
    M2C_FIELD(arg0, s32 *, 0x220)     = 0;
    M2C_FIELD(arg0, s32 *, 0x224)     = 0;
    M2C_FIELD(arg0, s8 *, 0x229)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_02023370;
    if (arg1 == 0x188) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~1);
    }
    return arg0;
}
