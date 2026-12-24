/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002db4();                       /* extern */
M2C_UNK func_02002ed8();              /* extern */
M2C_UNK func_02002ef4();    /* extern */
s32 func_02148a48();   /* extern */
extern M2C_UNK data_02172268;
extern M2C_UNK func_02001c44;

void func_02100588(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02002db4(&data_02172268);
    if (temp_r0 != -1) {
        func_02002ef4(&data_02172268, temp_r0, arg0 + 0x1C, 4);
        M2C_FIELD(arg0, s32 *, 0x20) = func_02148a48(M2C_FIELD(arg0, s32 *, 0x1C) * 2, 0xC, 0, &func_02001c44, 0);
        func_02002ef4(&data_02172268, temp_r0, M2C_FIELD(arg0, s32 *, 0x20), 0x18 * M2C_FIELD(arg0, s32 *, 0x1C));
        func_02002ed8(&data_02172268, temp_r0);
    }
}
