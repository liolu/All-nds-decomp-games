/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206a7fc();               /* extern */
M2C_UNK func_0206e7c8();                            /* extern */
M2C_UNK func_0206ea88();                 /* extern */
extern s32 *data_020d1254;

void func_02072eb0(void *arg0) {
    func_0206e7c8();
    if ((M2C_FIELD(arg0, s32 *, 0xA0) != 0) && (M2C_FIELD(arg0, u8 *, 0xA4) != 0)) {
        func_0206ea88(arg0, *data_020d1254);
        func_0206a7fc(data_020d1254, arg0);
    }
}
