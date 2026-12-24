/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008a2c(s32);                         /* extern */
s32 func_02008cd0();                                /* extern */
extern s32 data_020d5410;
extern s32 data_020d5418;

void func_02006c44(void) {
    if (func_02008cd0() == 0) {
        return;
    }
    if (data_020d5410 != 1) {
        return;
    }
    func_02008a2c(data_020d5418);
    data_020d5410 = 0;
}
