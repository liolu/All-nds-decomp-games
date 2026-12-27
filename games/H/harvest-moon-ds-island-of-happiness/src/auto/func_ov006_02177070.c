#include "m2c.h"

M2C_UNK func_ov006_0218b060();                   /* extern */
M2C_UNK func_ov006_0218b898();           /* extern */
extern void *data_ov006_02194f8c;

void func_ov006_02177070(void *arg0) {
    func_ov006_0218b060(M2C_FIELD(arg0, s32 *, 8));
    func_ov006_0218b898(M2C_FIELD(data_ov006_02194f8c, s32 *, 0x60), arg0);
}
