/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov094_022268f8;
extern M2C_UNK func_ov094_0222539c;
extern M2C_UNK func_ov094_022253c8;

M2C_UNK **func_ov094_02225354(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov094_022268f8;
    func_02148adc((s8 *) arg0 + 0x1C, 0xC, 0x38, &func_ov094_0222539c, &func_ov094_022253c8);
    func_02001c44((s8 *) arg0 + 0x2BC);
    func_020a2a28((s8 *) arg0 + 0x2CC);
    return arg0;
}
