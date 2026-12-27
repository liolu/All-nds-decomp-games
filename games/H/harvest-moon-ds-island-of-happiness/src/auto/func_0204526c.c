#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
extern M2C_UNK *data_020d0080;
extern M2C_UNK data_020d008c;
extern M2C_UNK data_021151b8;

void *func_0204526c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d008c;
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 4));
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 8));
    if (data_020d0080 == arg0) {
        data_020d0080 = &data_021151b8;
    }
    func_0203c898(arg0);
    return arg0;
}
