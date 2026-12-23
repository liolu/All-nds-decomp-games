/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003054();                      /* extern */
M2C_UNK func_02075d68();                      /* extern */
M2C_UNK func_02083040();                      /* extern */
extern M2C_UNK data_020aec38;

void *func_0202a18c(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aec38;
    temp_r5                        = M2C_FIELD(arg0, void **, 0x44);
    if ((temp_r5 != NULL) && (temp_r5 != NULL)) {
        func_02075d68(temp_r5);
        func_02083040(temp_r5);
    }
    func_02003054(arg0);
    func_02083040(arg0);
    return arg0;
}
