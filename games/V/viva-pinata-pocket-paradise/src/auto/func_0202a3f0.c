/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003054();                      /* extern */
M2C_UNK func_02075d68();                         /* extern */
M2C_UNK func_02083040();                         /* extern */
extern M2C_UNK data_020aec38;

void *func_0202a3f0(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aec38;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0x44);
    if ((temp_r5 != 0) && (temp_r5 != 0)) {
        func_02075d68(temp_r5);
        func_02083040(temp_r5);
    }
    func_02003054(arg0);
    return arg0;
}
