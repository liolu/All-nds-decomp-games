#include "m2c.h"

M2C_UNK func_ov006_0218b898();           /* extern */
M2C_UNK func_ov006_0218d644();                   /* extern */
extern void *data_ov006_02195080;

void func_ov006_0218be84(void *arg0) {
    func_ov006_0218d644(M2C_FIELD(arg0, s32 *, 0x28));
    func_ov006_0218b898(M2C_FIELD(data_ov006_02195080, s32 *, 0x670), arg0);
}
