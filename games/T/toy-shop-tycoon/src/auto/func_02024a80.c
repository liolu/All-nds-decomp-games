/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201e6e8();             /* extern */
M2C_UNK func_0201e838();           /* extern */
M2C_UNK func_0201f254();                         /* extern */
extern M2C_UNK data_0207c6a4;
extern M2C_UNK data_0207c6b4;

void *func_02024a80(void *arg0, s32 arg1, M2C_UNK *arg2) {
    void *temp_r0;

    func_0201f254(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207c6a4;
    func_0201e6e8(arg0 + 0x34, 0x10);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    temp_r0                      = arg0 + 0x34;
    if (arg2 == NULL) {
        func_0201e838(temp_r0, &data_0207c6b4);
    } else {
        func_0201e838(temp_r0, arg2);
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    return arg0;
}
