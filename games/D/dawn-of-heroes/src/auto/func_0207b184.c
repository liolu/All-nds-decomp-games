/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207b15c();                  /* extern */
extern M2C_UNK data_020a5c1c;
extern M2C_UNK data_020a5c38;
extern M2C_UNK data_020a5c54;
extern M2C_UNK data_020c54f0;

s32 func_0207b184(void) {
    if (M2C_FIELD(&data_020c54f0, s32 *, 0x28) == 0) {
        M2C_FIELD(&data_020c54f0, s32 *, 0x28) = func_0207b15c(M2C_FIELD(&data_020c54f0, s32 *, 4), &data_020a5c1c);
    }
    if (M2C_FIELD(&data_020c54f0, s32 *, 0x24) == 0) {
        M2C_FIELD(&data_020c54f0, s32 *, 0x24) = func_0207b15c(M2C_FIELD(&data_020c54f0, s32 *, 0x18), &data_020a5c38);
    }
    if (M2C_FIELD(&data_020c54f0, s32 *, 0x20) == 0) {
        M2C_FIELD(&data_020c54f0, s32 *, 0x20) = func_0207b15c(M2C_FIELD(&data_020c54f0, s32 *, 0x14), &data_020a5c54);
    }
    if ((M2C_FIELD(&data_020c54f0, s32 *, 0x28) == 0) || (M2C_FIELD(&data_020c54f0, s32 *, 0x24) == 0) ||
        (M2C_FIELD(&data_020c54f0, s32 *, 0x20) == 0)) {
        return 0;
    }
    return 1;
}
