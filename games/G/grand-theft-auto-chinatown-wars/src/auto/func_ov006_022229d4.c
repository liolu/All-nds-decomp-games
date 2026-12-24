/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020aab48();                      /* extern */
extern M2C_UNK data_ov006_02223d04;

void *func_ov006_022229d4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov006_02223d04;
    func_020aa740(arg0 + 0x438);
    func_020aab48(arg0 + 0x448);
    M2C_FIELD(arg0, s32 *, 0x450) = 0;
    return arg0;
}
