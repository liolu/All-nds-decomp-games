/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f694();                    /* extern */
M2C_UNK func_0206f730();                         /* extern */
M2C_UNK func_0206f798();                    /* extern */
s32 func_0206f820();                                /* extern */

void func_0206f890(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0206f820();
    func_0206f798(arg0, 0);
    func_0206f694(arg0, temp_r4);
    func_0206f730(arg0);
}
