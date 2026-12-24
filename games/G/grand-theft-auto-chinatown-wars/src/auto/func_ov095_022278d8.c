/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aab48();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov095_022279e4();                /* extern */
extern M2C_UNK data_ov095_022292d0;
extern M2C_UNK func_020aa740;
extern M2C_UNK func_020aa800;
extern M2C_UNK func_ov095_0222799c;
extern M2C_UNK func_ov095_022279c8;

M2C_UNK **func_ov095_022278d8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov095_022292d0;
    func_02148adc((s8 *) arg0 + 0x3C, 0x1E, 0xC, &func_020aa740, &func_020aa800);
    func_020a2a28((s8 *) arg0 + 0x1B0);
    func_020aab48((s8 *) arg0 + 0x1B8);
    func_02148adc((s8 *) arg0 + 0x1BC, 0xE, 0x3C, &func_ov095_0222799c, &func_ov095_022279c8);
    func_02148adc((s8 *) arg0 + 0x504, 2, 0x3C, &func_ov095_0222799c, &func_ov095_022279c8);
    func_ov095_022279e4((s8 *) arg0 + 0x584);
    func_020a2a3c((s8 *) arg0 + 0x5AC, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x5B4, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x5BC, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x5C4, 0, 0);
    return arg0;
}
