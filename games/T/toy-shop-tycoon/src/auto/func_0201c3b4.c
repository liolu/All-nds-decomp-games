/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK func_0200eddc(); /* extern */
void *func_0201b6ac();                   /* extern */
extern M2C_UNK data_0207b914;
extern M2C_UNK data_0207b958;
extern M2C_UNK data_0207b960;

void func_0201c3b4(void **arg0) {
    u32 var_r7;
    u32 var_r8;
    void *temp_r0;
    void *temp_r0_2;

    var_r7 = 0;
    while (var_r7 < (u32) M2C_FIELD(*arg0, u32 *, 0x14)) {
        var_r8 = 0;
        while (var_r8 < (u32) M2C_FIELD(*arg0, s32 *, 0x10)) {
            temp_r0   = *arg0;
            temp_r0_2 = func_0201b6ac(temp_r0, (var_r7 * M2C_FIELD(temp_r0, u32 *, 0x10)) + var_r8);
            if (temp_r0_2 == 0) {
                func_0200eddc(&data_0207b958, &data_0207b960, &data_0207b914, 0x261);
            }
            M2C_FIELD(temp_r0_2, u16 *, 0x20) = (u16) (M2C_FIELD(temp_r0_2, u16 *, 0x20) & ~0x20);
            M2C_FIELD(temp_r0_2, s32 *, 0)    = 0;
            M2C_FIELD(temp_r0_2, s32 *, 4)    = -1;
            M2C_FIELD(temp_r0_2, s32 *, 8)    = -1;
            var_r8 += 1;
        }
        var_r7 += 1;
    }
}
