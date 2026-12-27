#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                         /* extern */
extern M2C_UNK data_ov002_021a0684;

void *func_ov002_02173328(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a0684;
    func_0203d300(M2C_FIELD(arg0, s32 *, 8));
    func_0203d300(M2C_FIELD(arg0, s32 *, 0xC));
    func_0203c898(arg0);
    return arg0;
}
