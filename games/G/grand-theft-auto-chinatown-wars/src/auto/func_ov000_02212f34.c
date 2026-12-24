/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov000_022174d8;
extern M2C_UNK func_ov000_0221170c;
extern M2C_UNK func_ov000_02212f80;

M2C_UNK **func_ov000_02212f34(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov000_022174d8;
    func_020a2a28((s8 *) arg0 + 0x1C);
    func_020b8d1c((s8 *) arg0 + 0x24);
    func_02148adc((s8 *) arg0 + 0x2C, 2, 0x20, &func_ov000_02212f80, &func_ov000_0221170c);
    func_02001c44((s8 *) arg0 + 0x6C);
    return arg0;
}
