/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02003a61_unk();                         /* extern */
M2C_UNK func_02016a3c();                         /* extern */
extern s32 data_020c1764;

void func_0201654c(s32 arg0) {
    if ((func_02003a61_unk(data_020c1764) == 0) || (func_02003a61_unk(data_020c1764) == 4)) {
        func_02016a3c(arg0);
    }
}
