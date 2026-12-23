/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02068e88();         /* extern */
extern M2C_UNK data_020aafe0;
extern M2C_UNK data_020ab0a4;
extern M2C_UNK data_020ab118;

void *func_0206a178(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aafe0;
    temp_r0                        = arg0 + 4;
    M2C_FIELD(arg0, void **, 8)    = temp_r0;
    M2C_FIELD(arg0, void **, 4)    = temp_r0;
    temp_r0_2                      = arg0 + 0xC;
    M2C_FIELD(arg0, void **, 0x10) = temp_r0_2;
    M2C_FIELD(arg0, void **, 0xC)  = temp_r0_2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab118;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_02068e88(arg0 + 0x14, arg0 + 0x2C, 0x1000);
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020ab0a4;
    M2C_FIELD(arg0, s32 *, 0x28)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    return arg0;
}
