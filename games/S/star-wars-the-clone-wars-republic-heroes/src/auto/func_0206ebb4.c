/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02068e88();         /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020aafe0;
extern M2C_UNK data_020ab41c;
extern void *data_020bc2b8;

void func_0206ebb4(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0 = func_0206ab28(0x40020);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020aafe0;
        temp_r0_2                         = temp_r0 + 4;
        M2C_FIELD(temp_r0, void **, 8)    = temp_r0_2;
        M2C_FIELD(temp_r0, void **, 4)    = temp_r0_2;
        temp_r0_3                         = temp_r0 + 0xC;
        M2C_FIELD(temp_r0, void **, 0x10) = temp_r0_3;
        M2C_FIELD(temp_r0, void **, 0xC)  = temp_r0_3;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020ab41c;
        M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
        func_02068e88(temp_r0 + 0x14, temp_r0 + 0x20, 0x40000);
    }
    data_020bc2b8 = temp_r0;
}
