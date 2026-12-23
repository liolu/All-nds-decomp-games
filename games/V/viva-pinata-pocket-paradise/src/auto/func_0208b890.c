/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208b944();                            /* extern */
extern M2C_UNK data_020d3f54;

void func_0208b890(void *arg0) {
    void *temp_r3;

    temp_r3                                  = M2C_FIELD(&data_020d3f54, void **, 0x10);
    M2C_FIELD(arg0, void **, 0x14)           = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x18)             = 0;
    M2C_FIELD(&data_020d3f54, void **, 0x10) = arg0;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0x18) = arg0;
        return;
    }
    M2C_FIELD(&data_020d3f54, void **, 0xC) = arg0;
    func_0208b944();
}
