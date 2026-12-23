/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02068e88();         /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020aafe0;
extern M2C_UNK data_020ac030;
extern M2C_UNK data_020ac30c;
extern void *data_020bfdec;
extern void *data_020c3860;

void func_0207ae98(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r1;
    void *temp_r1_2;

    temp_r0 = func_0206ab28(0x40020);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020aafe0;
        temp_r0_2                         = temp_r0 + 4;
        M2C_FIELD(temp_r0, void **, 8)    = temp_r0_2;
        M2C_FIELD(temp_r0, void **, 4)    = temp_r0_2;
        temp_r0_3                         = temp_r0 + 0xC;
        M2C_FIELD(temp_r0, void **, 0x10) = temp_r0_3;
        M2C_FIELD(temp_r0, void **, 0xC)  = temp_r0_3;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020ac030;
        M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
        func_02068e88(temp_r0 + 0x14, temp_r0 + 0x20, 0x40000);
    }
    data_020bfdec = temp_r0;
    temp_r0_4     = func_0206ab28(0x14);
    if (temp_r0_4 != NULL) {
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_020aafe0;
        temp_r1                             = temp_r0_4 + 4;
        M2C_FIELD(temp_r0_4, void **, 8)    = temp_r1;
        M2C_FIELD(temp_r0_4, void **, 4)    = temp_r1;
        temp_r1_2                           = temp_r0_4 + 0xC;
        M2C_FIELD(temp_r0_4, void **, 0x10) = temp_r1_2;
        M2C_FIELD(temp_r0_4, void **, 0xC)  = temp_r1_2;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_020ac30c;
    }
    data_020c3860 = temp_r0_4;
}
