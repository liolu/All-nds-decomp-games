/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000b60();                   /* extern */
extern M2C_UNK _SDK_UbiquitousSsl;
extern M2C_UNK data_02167480;

void func_02109868(s8 arg0) {
    void *temp_r0;

    func_02000b60(&_SDK_UbiquitousSsl);
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_02167480, void **, 4), void **, 0xA4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 9) = arg0;
    }
}
