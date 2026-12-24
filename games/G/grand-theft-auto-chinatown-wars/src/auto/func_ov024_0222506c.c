/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov024_02225098();                /* extern */
extern M2C_UNK data_ov024_022267a8;

M2C_UNK **func_ov024_0222506c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov024_022267a8;
    func_ov024_02225098((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x28);
    func_020aa740((s8 *) arg0 + 0x34);
    return arg0;
}
