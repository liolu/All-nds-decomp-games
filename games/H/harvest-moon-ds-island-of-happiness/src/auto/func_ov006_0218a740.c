#include "m2c.h"

M2C_UNK func_ov006_02189bc4();             /* extern */
M2C_UNK func_ov006_0218a9cc();                      /* extern */
extern void *data_ov006_02195068;
extern M2C_UNK func_ov006_0218a990;

void func_ov006_0218a740(void) {
    func_ov006_0218a9cc();
    func_ov006_02189bc4(&func_ov006_0218a990);
    M2C_FIELD(data_ov006_02195068, s8 *, 0xA90) = 8;
}
