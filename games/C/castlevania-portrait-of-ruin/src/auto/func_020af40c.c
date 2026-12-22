/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
M2C_UNK func_020af460(); /* extern */
s32 func_020af61c();                                /* extern */
extern s32 data_021cd3e0;

void func_020af40c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0209d85c();
    if (func_020af61c() != 0) {
        func_020af460(data_021cd3e0 + 0xC4, 0, arg0, 0);
    }
    func_0209d870(temp_r4);
}
