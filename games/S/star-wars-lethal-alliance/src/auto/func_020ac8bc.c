#include "m2c.h"

M2C_UNK func_020aa9e4();                      /* extern */
M2C_UNK func_020af0c0();                         /* extern */
extern M2C_UNK data_020e3b14;
extern void **data_020ec368;

void *func_020ac8bc(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3b14;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0xBC);
    if (temp_r4 != 0) {
        func_020af0c0(temp_r4);
        if (temp_r4 != 0) {
            M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, temp_r4);
        }
    }
    func_020aa9e4(arg0);
    return arg0;
}
