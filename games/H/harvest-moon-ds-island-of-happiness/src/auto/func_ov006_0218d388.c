#include "m2c.h"

M2C_UNK func_ov006_0218b8f0();                   /* extern */
extern s32 data_ov006_021950a8;

void func_ov006_0218d388(s32 arg0) {
    func_ov006_0218b8f0(M2C_FIELD((data_ov006_021950a8 + (arg0 * 4)), s32 *, 0x800));
}
