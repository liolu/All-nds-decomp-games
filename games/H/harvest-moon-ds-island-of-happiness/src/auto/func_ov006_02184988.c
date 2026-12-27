#include "m2c.h"

M2C_UNK func_ov006_0218db80(); /* extern */
extern M2C_UNK data_ov006_02195030;
extern M2C_UNK func_ov006_021849c4;

void func_ov006_02184988(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_ov006_02195030, s32 *, 4) = (s32) (arg0 + (arg1 << 5));
    M2C_FIELD(&data_ov006_02195030, s32 *, 8) = (s32) ((arg2 << 5) + 0x05000000);
    func_ov006_0218db80(1, &func_ov006_021849c4, 0, 0x78);
}
