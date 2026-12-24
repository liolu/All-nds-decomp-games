/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020184a4();                 /* extern */
M2C_UNK func_020185bc();                      /* extern */
M2C_UNK func_02018684();                      /* extern */
M2C_UNK func_02148adc(void *, s32, s32, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_02158bac;
extern M2C_UNK func_020186e8;

void *func_0201971c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158bac;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_020185bc(arg0 + 0xC);
    M2C_FIELD(arg0, s16 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x36)  = -1;
    M2C_FIELD(arg0, s8 *, 0x37)  = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    func_02148adc(arg0 + 0x3C, 8, 0xF0, func_02018684, &func_020186e8);
    M2C_FIELD(arg0, s8 *, 0x7BC) = 0;
    func_02018684(arg0 + 0x7C0);
    M2C_FIELD(arg0, s16 *, 0x8C0) = 0;
    func_020184a4(arg0 + 0x8E0, 0xFE);
    func_020184a4(arg0 + 0x900, 0xFE);
    M2C_FIELD(arg0, s32 *, 0x928) = 0;
    M2C_FIELD(arg0, s8 *, 0x92C)  = 1;
    M2C_FIELD(arg0, s8 *, 0x92D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x92E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x92F)  = 0;
    return arg0;
}
