/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();                   /* extern */
M2C_UNK func_ov081_02227218(); /* extern */
extern M2C_UNK data_ov081_02228f3c;

void func_ov081_022272a4(s32 arg0) {
    M2C_UNK sp0;

    func_02001968(&sp0);
    func_ov081_02227218(arg0, &data_ov081_02228f3c, &sp0);
}
