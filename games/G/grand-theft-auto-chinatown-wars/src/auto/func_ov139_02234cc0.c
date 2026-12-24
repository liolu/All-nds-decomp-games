/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
extern M2C_UNK data_ov139_02235468;

void *func_ov139_02234cc0(void *arg0) {
    func_02054564(arg0, 9);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov139_02235468;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    return arg0;
}
