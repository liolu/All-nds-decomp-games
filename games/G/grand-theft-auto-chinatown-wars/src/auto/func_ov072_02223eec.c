/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov072_02223ebc();                /* extern */
M2C_UNK func_ov072_02223f6c();                /* extern */
M2C_UNK func_ov072_02223f70();                /* extern */
extern M2C_UNK data_ov072_02224ae8;
extern M2C_UNK func_020b45e4;
extern M2C_UNK func_020b45f0;

M2C_UNK **func_ov072_02223eec(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov072_02224ae8;
    func_02148adc((s8 *) arg0 + 0x1C, 0xE, 4, &func_020b45e4, &func_020b45f0);
    func_ov072_02223f6c((s8 *) arg0 + 0x54);
    func_020a1984((s8 *) arg0 + 0x64);
    func_020a1984((s8 *) arg0 + 0x68);
    func_020a1984((s8 *) arg0 + 0x6C);
    func_020a1984((s8 *) arg0 + 0x70);
    func_020a1984((s8 *) arg0 + 0x74);
    func_ov072_02223ebc((s8 *) arg0 + 0x7C);
    func_020a2a3c((s8 *) arg0 + 0x94, 0, 0);
    func_ov072_02223f70((s8 *) arg0 + 0x9D);
    return arg0;
}
