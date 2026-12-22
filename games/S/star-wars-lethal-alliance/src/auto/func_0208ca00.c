#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */
M2C_UNK func_0208c09c();                  /* extern */
s32 func_0208c0c0();           /* extern */
extern M2C_UNK data_020e25a4;
extern void **data_020ec350;
extern M2C_UNK **data_020ec604;

s32 func_0208ca00(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK **temp_r0;

    temp_r0 = M2C_FIELD(*data_020ec350, M2C_UNK * *(**) (void **, M2C_UNK), 8)(data_020ec350, 0x14);
    if (temp_r0 == NULL) {
        func_0207ab28();
    }
    if (temp_r0 != NULL) {
        func_0208c09c(temp_r0);
        *temp_r0 = &data_020e25a4;
    }
    data_020ec604 = temp_r0;
    if ((arg0 != 0x901) && (arg0 != 0xD01)) {
        return 0;
    }
    return func_0208c0c0(arg0, arg1, arg2);
}
