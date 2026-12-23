/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_0208238c();                         /* extern */
M2C_UNK func_02082730();                    /* extern */
M2C_UNK func_0208526c();                      /* extern */
extern M2C_UNK data_020ac7d0;

void *func_02086314(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac7d0;
    func_02082730(M2C_FIELD(arg0, s32 *, 0x50), 3);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r5 != 0) {
        func_0208238c(temp_r5);
        func_0206ab7c(temp_r5);
    }
    func_0208526c(arg0);
    return arg0;
}
