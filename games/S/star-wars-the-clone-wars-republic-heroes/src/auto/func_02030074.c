/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203e100();             /* extern */
M2C_UNK **func_0206ab28();                       /* extern */
extern M2C_UNK data_020a9a58;

M2C_UNK **func_02030074(s32 arg0) {
    M2C_UNK **temp_r0;

    temp_r0 = func_0206ab28(0x10);
    if (temp_r0 != NULL) {
        func_0203e100(temp_r0, arg0);
        *temp_r0 = &data_020a9a58;
    }
    return temp_r0;
}
