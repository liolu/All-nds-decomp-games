/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020186c4();                            /* extern */
s32 func_02018728();                         /* extern */
M2C_UNK func_02018798();                            /* extern */
s32 func_020501b0();               /* extern */
extern s32 data_0210ed04;

void func_0201867c(void) {
    s32 temp_r4;

    func_020186c4();
    temp_r4       = func_02018728(1);
    data_0210ed04 = func_020501b0(temp_r4, func_02018728(5) - temp_r4, 1);
    func_02018798();
}
