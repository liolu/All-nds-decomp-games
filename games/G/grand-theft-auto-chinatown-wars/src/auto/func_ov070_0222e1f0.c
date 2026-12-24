/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov070_02220c24();                /* extern */
M2C_UNK func_ov070_0222e21c();                   /* extern */
extern M2C_UNK data_ov070_0222ff24;

void *func_ov070_0222e1f0(void *arg0) {
    func_020af2dc();
    func_ov070_0222e21c(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov070_0222ff24;
    func_ov070_02220c24(arg0 + 0xE4);
    M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    return arg0;
}
