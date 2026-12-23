/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039f24();       /* extern */
M2C_UNK func_02039f40();            /* extern */
void *func_0203a028();              /* extern */
extern M2C_UNK data_0211fa78;

void func_020369dc(u32 *arg0, u32 arg1) {
    void *temp_r0;

    func_02039f24(arg0, &data_0211fa78, arg1);
    if (arg1 > (u32) *arg0) {
        do {
            temp_r0 = func_0203a028(arg0, &data_0211fa78);
            if (temp_r0 != NULL) {
                M2C_FIELD(temp_r0, s32 *, 0) = 0;
                M2C_FIELD(temp_r0, s32 *, 4) = 0;
            }
        } while (arg1 > (u32) *arg0);
    }
    if (arg1 < *arg0) {
        do {
            func_02039f40(arg0, &data_0211fa78);
        } while (arg1 < (u32) *arg0);
    }
}
