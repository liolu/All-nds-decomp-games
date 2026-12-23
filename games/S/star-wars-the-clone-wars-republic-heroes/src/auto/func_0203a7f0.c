/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02039f2c();                 /* extern */
M2C_UNK func_02048e78(); /* extern */
extern s32 data_020a6dbc;

void func_0203a7f0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        func_02039f2c(arg0, 0x68);
        return;
    }
    func_02048e78(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4), 0xD0, 0xD1, 0x98, M2C_FIELD(arg0, s32 *, 0xC),
                  data_020a6dbc);
}
