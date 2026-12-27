/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8(); /* extern */
s32 func_ov001_0213641c();                          /* extern */
extern M2C_UNK data_ov001_0224ba20;
extern M2C_UNK data_ov001_0224ba94;
extern M2C_UNK data_ov001_0224bae0;
extern M2C_UNK func_ov001_021363fc;

s32 func_ov001_02136368(void) {
    if (M2C_FIELD(&data_ov001_0224ba20, u16 *, 4) != 0) {
        return 0;
    }
    if (M2C_FIELD(&data_ov001_0224ba20, M2C_UNK **, 0x1C) == NULL) {
        M2C_FIELD(&data_ov001_0224ba20, M2C_UNK **, 0x1C) = &func_ov001_021363fc;
    }
    M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x14) = 0;
    M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x34) = 0;
    M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x28) = 0;
    M2C_FIELD(&data_ov001_0224ba20, s16 *, 0)    = 0;
    M2C_FIELD(&data_ov001_0224ba20, s16 *, 6)    = 1;
    M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x30) = 0;
    M2C_FIELD(&data_ov001_0224bae0, s32 *, 0)    = 0;
    M2C_FIELD(&data_ov001_0224bae0, s16 *, 4)    = 0;
    func_02025da8(&data_ov001_0224ba94, 0, 0x18);
    M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x10) = 0;
    if (func_ov001_0213641c() == 0) {
        return 0;
    }
    M2C_FIELD(&data_ov001_0224ba20, u16 *, 4) = 1U;
    return 1;
}
