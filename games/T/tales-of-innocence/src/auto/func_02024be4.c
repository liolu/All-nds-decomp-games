/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02014b28();                            /* extern */
extern M2C_UNK data_02101f5c;

void func_02024be4(void) {
    if (M2C_FIELD(&data_02101f5c, M2C_UNK(**)(), 0x28) != NULL) {
        M2C_FIELD(&data_02101f5c, M2C_UNK(**)(), 0x28)();
    }
    func_02011b48();
    func_02011b64();
    func_02014b28();
}
