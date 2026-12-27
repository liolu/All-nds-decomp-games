#include "m2c.h"

M2C_UNK func_0201cdf8();    /* extern */
extern void *data_ov006_02195068;

void func_ov006_0218a9cc(void) {
    func_0201cdf8(data_ov006_02195068 + 0x100, 0, 0x100);
    func_0201cdf8(data_ov006_02195068, 0, 0x100);
    M2C_FIELD(data_ov006_02195068, void **, 0xAB0) = (void *) data_ov006_02195068;
}
