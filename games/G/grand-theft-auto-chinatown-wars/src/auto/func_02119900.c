/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02111950();                           /* extern */
M2C_UNK func_0211b8f8();              /* extern */
M2C_UNK func_021438fc();            /* extern */
extern M2C_UNK data_0216e8b4;

s32 func_02119900(s32 arg0, void **arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_02111950(0x154);
    if (temp_r0 == NULL) {
        func_0211b8f8(arg0, &data_0216e8b4);
        return 1;
    }
    func_021438fc(temp_r0, 0, 0x154);
    M2C_FIELD(temp_r0, s32 *, 0)      = arg2;
    M2C_FIELD(temp_r0, s32 *, 4)      = -1;
    M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x24)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C)   = 0x1000;
    temp_r0_2                         = func_02111950(0x1001);
    M2C_FIELD(temp_r0, void **, 0x18) = temp_r0_2;
    if (temp_r0_2 == NULL) {
        func_0211b8f8(arg0, &data_0216e8b4);
        return 1;
    }
    M2C_FIELD(temp_r0, s32 *, 0x140) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x144) = 0;
    *arg1                            = temp_r0;
    return 0;
}
