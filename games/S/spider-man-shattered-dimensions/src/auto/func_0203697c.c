/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039f18();                            /* extern */
M2C_UNK func_02039f24();       /* extern */
M2C_UNK func_02039f40();            /* extern */
s32 func_0203a028();                /* extern */
extern M2C_UNK data_0211fa6c;

void func_0203697c(u32 *arg0, u32 arg1) {
    func_02039f24(arg0, &data_0211fa6c, arg1);
    if (arg1 > (u32) *arg0) {
        do {
            if (func_0203a028(arg0, &data_0211fa6c) != 0) {
                func_02039f18();
            }
        } while (arg1 > (u32) *arg0);
    }
    if (arg1 < *arg0) {
        do {
            func_02039f40(arg0, &data_0211fa6c);
        } while (arg1 < (u32) *arg0);
    }
}
