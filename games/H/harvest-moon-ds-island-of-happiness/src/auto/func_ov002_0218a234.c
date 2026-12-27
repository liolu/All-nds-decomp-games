#include "m2c.h"

M2C_UNK func_0203d300();                         /* extern */
extern M2C_UNK data_ov002_021a5374;

void *func_ov002_0218a234(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a5374;
    func_0203d300(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
