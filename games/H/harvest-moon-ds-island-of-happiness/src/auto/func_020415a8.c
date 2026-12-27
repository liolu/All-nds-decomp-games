#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_020423f8();                      /* extern */
M2C_UNK func_0209e94c();                      /* extern */
extern M2C_UNK data_020cfa04;

void *func_020415a8(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cfa04;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x368);
    if (temp_r4 != NULL) {
        func_0209e94c(temp_r4);
        func_0203c898(temp_r4);
    }
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x524));
    func_020423f8(arg0);
    func_0203c898(arg0);
    return arg0;
}
