/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020104c4();                            /* extern */
s32 func_0201051c();                                /* extern */
s32 func_02010548();                             /* extern */
M2C_UNK func_02010830();                            /* extern */
M2C_UNK func_ov001_02105244();              /* extern */
M2C_UNK func_ov003_0228f3c0();                      /* extern */
M2C_UNK func_ov003_0228f424();                      /* extern */
M2C_UNK func_ov003_0228f48c();                      /* extern */
s32 func_ov003_0228f510();                          /* extern */
M2C_UNK func_ov003_0228f534();                      /* extern */
M2C_UNK func_ov003_0228f88c();                      /* extern */
extern s32 data_0205a7cc;

void func_0200e4a4(s32 arg0) {
    func_020104c4();
    if ((func_02010548(data_0205a7cc) != -1) && (arg0 == 0)) {
        return;
    }
    func_02010830();
    func_ov003_0228f3c0();
    func_02010830();
    func_ov003_0228f88c();
    func_02010830();
    if (func_ov003_0228f510() != 0) {
        func_02010830();
        func_ov003_0228f534();
        func_ov001_02105244(data_0205a7cc, func_0201051c());
    }
    func_02010830();
    func_ov003_0228f48c();
    func_02010830();
    func_ov003_0228f424();
}
