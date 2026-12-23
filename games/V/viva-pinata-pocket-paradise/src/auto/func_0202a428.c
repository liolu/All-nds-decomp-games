/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003014();                            /* extern */
M2C_UNK func_02081b40();                         /* extern */
void *func_02083010();                      /* extern */
extern M2C_UNK data_020aec38;

void *func_0202a428(void) {
    void *temp_r0;

    temp_r0 = func_02083010(0x50, 0x72);
    if (temp_r0 != NULL) {
        func_02003014();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020aec38;
        func_02081b40(0);
        M2C_FIELD(temp_r0, s32 *, 0x38) = 1;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    }
    return temp_r0;
}
