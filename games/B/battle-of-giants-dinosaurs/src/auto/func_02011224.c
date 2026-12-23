/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02003a61_unk();                         /* extern */
M2C_UNK func_0200ca18();                         /* extern */
M2C_UNK func_0205cc7c();                         /* extern */
extern s32 data_020c1764;

void func_02011224(s32 arg0) {
    if (func_02003a61_unk(data_020c1764) == 0) {
        func_0205cc7c(arg0);
        func_0200ca18(arg0 + 0xA8);
    }
}
