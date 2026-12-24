/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021110e0();         /* extern */
extern s32 data_021f30dc;
extern M2C_UNK func_0211debc;

void func_0211dec8(void *arg0) {
    if (data_021f30dc != 1) {
        data_021f30dc = 1;
        func_021110e0(M2C_FIELD(arg0, s32 *, 0xC), &func_0211debc, 0);
        data_021f30dc = 0;
    }
}
