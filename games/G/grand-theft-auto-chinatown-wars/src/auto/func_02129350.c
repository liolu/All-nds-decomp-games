/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0212c1f0();
void func_021292f8();
extern M2C_UNK data_021f94e4;

void func_02129350(s32 arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_021f94e4, void **, 4), void **, 0xA4);
    if (temp_r1 != NULL) {
        if (M2C_FIELD(temp_r1, u8 *, 9) != 0) {
            func_0212c1f0(arg0, (s32) temp_r1);
            return;
        }
        func_021292f8(arg0, (s32) temp_r1);
    }
}
