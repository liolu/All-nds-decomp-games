#include "m2c.h"

s32 func_02048688();                             /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fcfa4;
extern M2C_UNK data_020fcfec;
extern M2C_UNK data_020fcff8;

void func_0204a594(void *arg0) {
    if (arg0 == NULL) {
        func_020640a8(&data_020fcfec, &data_020fcff8, &data_020fcfa4, 0x5E);
    }
    if (M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32, s32, s32, s32), 0x150) == NULL) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32, s32, s32, s32), 0x150)(
        M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x148), M2C_FIELD(arg0, s32 *, 0x14C), M2C_FIELD(arg0, s32 *, 0x144),
        func_02048688(M2C_FIELD(arg0, s32 *, 0x140)), M2C_FIELD(arg0, s32 *, 0x44));
}
