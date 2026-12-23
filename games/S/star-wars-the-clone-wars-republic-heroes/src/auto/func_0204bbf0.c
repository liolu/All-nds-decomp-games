/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202e178();       /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a4404;

void *func_0204bbf0(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0x74);
    if (temp_r0 != NULL) {
        func_0202e178(temp_r0, arg0, arg1, arg2);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a4404;
        M2C_FIELD(temp_r0, s32 *, 0x44)   = (s32) (0x40000 | (M2C_FIELD(temp_r0, s32 *, 0x44) & 0xFFFFFBFF));
    }
    return temp_r0;
}
