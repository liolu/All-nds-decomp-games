/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a790();                            /* extern */
M2C_UNK func_0201d1c0();                   /* extern */
M2C_UNK func_0202470c();          /* extern */
s32 func_020342ac();                             /* extern */
extern M2C_UNK data_020e360c;
extern M2C_UNK data_020e3f28;

void func_0204eaac(void *arg0, s32 arg1, u32 arg2) {
    M2C_UNK sp0;
    s32 temp_r0;

    func_0202470c(&sp0, 1);
    if (arg2 > 0x1FFFFFFFU) {
        func_0201d1c0(&data_020e3f28);
        func_0201a790();
    }
    temp_r0 = func_020342ac(arg2 * 8);
    if (temp_r0 == 0) {
        func_0201d1c0(&data_020e360c);
        func_0201a790();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg2;
}
