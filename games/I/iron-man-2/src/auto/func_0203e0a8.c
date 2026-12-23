/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02037d78();                         /* extern */
M2C_UNK func_02038a1c();                            /* extern */
s8 func_0203e348();                        /* extern */
M2C_UNK func_0203e360();                   /* extern */
extern s8 data_021b34cc;
extern M2C_UNK data_021b3580;

void func_0203e0a8(void) {
    func_02037d78(0);
    data_021b34cc = func_0203e348(&data_021b3580);
    func_0203e360(&data_021b3580);
    func_02038a1c();
}
