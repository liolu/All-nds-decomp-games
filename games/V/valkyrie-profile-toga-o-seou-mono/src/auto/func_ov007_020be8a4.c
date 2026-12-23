#include "m2c.h"

M2C_UNK **func_0204e330(M2C_UNK);                   /* extern */
M2C_UNK func_0204ffe4(s32, M2C_UNK **);             /* extern */
M2C_UNK func_02074f18();                            /* extern */
M2C_UNK func_02075024(M2C_UNK **, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_ov007_020c004c(M2C_UNK **);            /* extern */
extern s32 data_020b8bc8;
extern M2C_UNK data_ov007_020ceeb4;

void func_ov007_020be8a4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK **temp_r0;

    temp_r0 = func_0204e330(0x14C);
    if (temp_r0 != NULL) {
        func_02074f18();
        *temp_r0 = &data_ov007_020ceeb4;
    }
    M2C_FIELD(arg0, M2C_UNK ***, 0x18) = temp_r0;
    func_ov007_020c004c(temp_r0);
    func_02075024(M2C_FIELD(arg0, M2C_UNK ***, 0x18), arg1, arg2, 6, 7);
    func_0204ffe4(data_020b8bc8, M2C_FIELD(arg0, M2C_UNK ***, 0x18));
}
