#include "m2c.h"

s32 func_ov002_02191450();                       /* extern */
M2C_UNK func_ov002_02192698();           /* extern */
extern M2C_UNK data_ov002_021a62b0;

void *func_ov002_02192414(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a62b0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    func_ov002_02192698(arg0, func_ov002_02191450(arg1));
    M2C_FIELD(arg0, s8 *, 4) = -1;
    M2C_FIELD(arg0, s8 *, 5) = -1;
    return arg0;
}
