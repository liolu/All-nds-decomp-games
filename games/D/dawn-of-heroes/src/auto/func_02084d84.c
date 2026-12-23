/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c911c;

void func_02084d84(s32 arg0, s32 arg1) {
    void *temp_r2;
    void *temp_r3;

    temp_r2 = M2C_FIELD(M2C_FIELD(&data_020c911c, void **, 4), void **, 0xA4);
    if (temp_r2 != NULL) {
        temp_r3 = M2C_FIELD(temp_r2, void **, 0xC);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s32 *, 0x814) = arg0;
            M2C_FIELD(temp_r3, s32 *, 0x818) = arg1;
        }
    }
}
