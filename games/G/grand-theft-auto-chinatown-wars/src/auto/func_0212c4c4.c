/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
extern M2C_UNK data_021f94e4;

void func_0212c4c4(s8 arg0) {
    void *temp_r0;

    func_02000b64(0x02000C04);
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_021f94e4, void **, 4), void **, 0xA4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 9) = arg0;
    }
}
