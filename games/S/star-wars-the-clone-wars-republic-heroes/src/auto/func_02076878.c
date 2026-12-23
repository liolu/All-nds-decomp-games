/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206828c();                    /* extern */
M2C_UNK func_020774b4();                  /* extern */
extern s32 data_020bfdc0;
extern s32 data_020bfdc4;

s32 *func_02076878(s32 *arg0) {
    func_0206828c(data_020bfdc4, *arg0);
    func_020774b4(data_020bfdc0, arg0);
    return arg0;
}
