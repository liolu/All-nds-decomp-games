/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020833a0();       /* extern */
M2C_UNK func_0208ad24();                   /* extern */
M2C_UNK func_0208ad78();                   /* extern */
extern M2C_UNK data_020cecf4;
extern M2C_UNK func_020833cc;

s32 func_02082d84(s32 arg0) {
    s32 sp0;

    sp0 = 0;
    func_0208ad24(&data_020cecf4);
    func_020833a0(arg0, &func_020833cc, &sp0);
    func_0208ad78(&data_020cecf4);
    return sp0;
}
