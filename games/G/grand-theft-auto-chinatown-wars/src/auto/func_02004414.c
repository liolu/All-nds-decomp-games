/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003e78();                      /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
extern M2C_UNK data_02171620;
extern M2C_UNK data_02171660;

s32 func_02004414(s32 arg0, void *arg1) {
    s32 temp_r4;

    if (M2C_FIELD(arg1, u16 *, 0xA) == 0xFFFF) {
        temp_r4 = func_021366d4();
        if (arg1 != NULL) {
            func_02003e78(arg1);
            M2C_FIELD(arg1, void **, 0)              = (void *) M2C_FIELD(&data_02171620, void **, 0x70);
            M2C_FIELD(&data_02171620, void **, 0x70) = arg1;
            M2C_FIELD(&data_02171660, u16 *, 0x34)   = (u16) (M2C_FIELD(&data_02171660, u16 *, 0x34) + 1);
        }
        func_021366e8(temp_r4);
        return 1;
    }
    return 0;
}
