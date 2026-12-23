/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02003a61_unk();                         /* extern */
M2C_UNK func_02016070();                      /* extern */
M2C_UNK func_0201646c();              /* extern */
extern s32 data_020c1764;

void func_02016044(void *arg0) {
    if ((func_02003a61_unk(data_020c1764) == 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        func_0201646c(arg0, arg0 + 0xC);
        func_02016070(arg0);
    }
}
