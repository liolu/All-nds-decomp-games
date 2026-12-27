#include "m2c.h"

M2C_UNK func_020c479c();                         /* extern */
s32 func_020c47cc();                         /* extern */
M2C_UNK func_02131584();                         /* extern */
extern s32 data_0227e368;

void func_020ec708(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = func_020c47cc(1);
    if (*arg0 == 0) {
        return;
    }
    func_02131584(data_0227e368);
    func_020c479c(temp_r4);
    *arg0 = 0;
}
