/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_02008724();                         /* extern */
M2C_UNK func_0208c438();                            /* extern */
M2C_UNK func_0208c740();                         /* extern */
M2C_UNK func_020db86c(); /* extern */
M2C_UNK func_020dc598();                            /* extern */
M2C_UNK func_020e6dbc();                         /* extern */
M2C_UNK func_020eaed0();                         /* extern */
s32 func_020ebaa0();                                /* extern */
extern M2C_UNK data_02146cb8;
extern M2C_UNK func_02006ba0;

void *func_0208c1a4(void *arg0) {
    void *temp_r4;

    func_0208c438();
    func_020eaed0(0x20000000);
    if (func_020ebaa0() == 1) {
        func_020dc598();
    }
    temp_r4                               = M2C_FIELD(&data_02146cb8, void **, 4);
    M2C_FIELD(&data_02146cb8, void **, 4) = NULL;
    if (temp_r4 != NULL) {
        func_0208c740(temp_r4 + 0x24);
        func_02008724(M2C_FIELD(temp_r4, s32 *, 0x20));
        func_020db86c(temp_r4 + 0x18, 2, 4, &func_02006ba0);
        func_0200871c(temp_r4);
    }
    func_020e6dbc(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
