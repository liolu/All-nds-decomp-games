/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov058_02222b60();                /* extern */
extern M2C_UNK data_ov058_0222e308;

M2C_UNK **func_ov058_0222c558(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov058_0222e308;
    func_ov058_02222b60((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x24);
    return arg0;
}
