/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001114();                         /* extern */
extern M2C_UNK data_020afe74;

void func_02006310(s32 arg0) {
    if (arg0 == M2C_FIELD(&data_020afe74, s32 *, 0x3C)) {
        func_02001114(0);
        return;
    }
    if (arg0 == M2C_FIELD(&data_020afe74, s32 *, 8)) {
        func_02001114(1);
        return;
    }
    if (arg0 == M2C_FIELD(&data_020afe74, s32 *, 0x58)) {
        func_02001114(2);
    }
}
