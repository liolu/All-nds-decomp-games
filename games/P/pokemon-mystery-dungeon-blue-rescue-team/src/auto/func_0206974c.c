/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02022170();                         /* extern */
extern s32 data_020e0770;

void func_0206974c(void) {
    func_02017d34();
    func_02015f40(0, 1, 1);
    func_02022170(data_020e0770);
    data_020e0770 = 0;
}
