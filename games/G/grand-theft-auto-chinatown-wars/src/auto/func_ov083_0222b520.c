/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov083_02224358();                /* extern */
extern M2C_UNK data_ov083_0222e198;

M2C_UNK **func_ov083_0222b520(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov083_0222e198;
    func_ov083_02224358((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x28);
    return arg0;
}
