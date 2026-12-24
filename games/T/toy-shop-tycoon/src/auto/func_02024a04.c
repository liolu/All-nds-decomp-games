/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02072e94();                         /* extern */
s32 func_02073b98();                             /* extern */

void func_02024a04(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0) == arg1) {
        return;
    }
    func_02072e94(arg1);
    M2C_FIELD(arg0, s32 *, 0x24) = func_02073b98(arg1);
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
}
