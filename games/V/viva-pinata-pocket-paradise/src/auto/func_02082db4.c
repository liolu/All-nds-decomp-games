/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020833a0();       /* extern */
M2C_UNK func_0208ad24();                   /* extern */
M2C_UNK func_0208ad78();                   /* extern */
extern M2C_UNK data_020cecf4;
extern M2C_UNK func_020833f8;

s32 func_02082db4(s32 arg0, s32 arg1) {
    s32 sp0;

    sp0 = arg0;
    func_0208ad24(&data_020cecf4);
    func_020833a0(arg1, &func_020833f8, &sp0);
    func_0208ad78(&data_020cecf4);
    if (sp0 == 0) {
        return 1;
    }
    return 0;
}
