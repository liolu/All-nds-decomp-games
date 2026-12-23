/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_020c2894();                         /* extern */
M2C_UNK func_020c2c08();                         /* extern */
M2C_UNK func_020db8ac();    /* extern */
extern M2C_UNK func_020c265c;

void *func_020c2678(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r5 != 0) {
        func_020c2c08(temp_r5);
        func_0200871c(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r5_2 != 0) {
        func_020c2894(temp_r5_2);
        func_0200871c(temp_r5_2);
    }
    func_020db8ac(M2C_FIELD(arg0, s32 *, 4), 4, 8, &func_020c265c);
    return arg0;
}
