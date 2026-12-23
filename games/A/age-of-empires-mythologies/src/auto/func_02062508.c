/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02142950;
extern M2C_UNK data_0214296c;

void func_02062508(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02142950;
        M2C_FIELD(arg1, M2C_UNK **, 4) = &data_0214296c;
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    }
}
