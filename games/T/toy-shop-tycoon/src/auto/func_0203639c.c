/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK func_0201e6e8();             /* extern */
M2C_UNK func_0201e838();           /* extern */
M2C_UNK func_0201f1a0();    /* extern */
M2C_UNK func_0201f254();             /* extern */
M2C_UNK func_0201fcbc();                 /* extern */
void *func_020270e8();                       /* extern */
s32 func_02027174();                         /* extern */
extern M2C_UNK data_0207b8e4;
extern M2C_UNK data_0207d9a0;

void *func_0203639c(s32 arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_020270e8(0xE8);
    if (temp_r0 != NULL) {
        func_0201f254(temp_r0, arg1);
        func_0201f1a0(temp_r0 + 0x30, 2, 0);
        func_0201f1a0(temp_r0 + 0x40, 2, 0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x58) = &data_0207b8e4;
        M2C_FIELD(temp_r0, u8 *, 0x5C)       = 0U;
        M2C_FIELD(temp_r0, s32 *, 0x60)      = 2;
        M2C_FIELD(temp_r0, s32 *, 0x64)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x64) = func_02027174(M2C_FIELD(temp_r0, s32 *, 0x60) * 4, M2C_FIELD(temp_r0, u8 *, 0x5C));
        M2C_FIELD(temp_r0, s16 *, 0xD0) = 0;
        M2C_FIELD(temp_r0, s16 *, 0xD2) = 0x1000;
        func_0201e6e8(temp_r0 + 0xD8, 0x10);
        M2C_FIELD(temp_r0, s8 *, 0xD4) = 0;
        func_0201e838(temp_r0 + 0xD8, &data_0207d9a0);
        M2C_FIELD(temp_r0, s8 *, 0x68)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0xE4) = arg0;
    }
    func_0201fcbc(arg0 + 0xF4, temp_r0);
    return temp_r0;
}
