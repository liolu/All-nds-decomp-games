/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov070_0222d98c();                /* extern */
M2C_UNK func_ov070_0222d9e0();                /* extern */
M2C_UNK func_ov070_0222da04();                /* extern */
extern M2C_UNK data_ov070_0222fd64;

void *func_ov070_0222d950(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov070_0222fd64;
    func_ov070_0222d98c(arg0 + 0x1C);
    func_ov070_0222d9e0(arg0 + 0x13C);
    func_ov070_0222da04(arg0 + 0x14C);
    M2C_FIELD(arg0, s8 *, 0xEF4) = 0;
    return arg0;
}
