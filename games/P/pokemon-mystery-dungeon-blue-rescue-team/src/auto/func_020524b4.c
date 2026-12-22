/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0201d90c();                 /* extern */
void *func_0201d918();                              /* extern */
s32 func_0206a6b4();                              /* extern */
extern void *data_020e0614;

void func_020524b4(void) {
    u8 temp_r1;
    u8 temp_r1_2;
    void *var_r4;

    var_r4 = func_0201d918();
    func_0201d90c(var_r4, func_0206a6b4(M2C_FIELD(data_020e0614, u8 *, 4)));
    M2C_FIELD(data_020e0614, s32 *, 0xC)                                                   = 0;
    M2C_FIELD((data_020e0614 + (M2C_FIELD(data_020e0614, s32 *, 0xC) * 4)), void **, 0x10) = var_r4;
loop_1:
    temp_r1 = M2C_FIELD(var_r4, u8 *, 0);
    if (temp_r1 != 0) {
        if (temp_r1 == 0x23) {
            temp_r1_2 = M2C_FIELD(var_r4, u8 *, 1);
            if ((temp_r1_2 == 0x50) || (temp_r1_2 == 0x70)) {
                M2C_FIELD(data_020e0614, s32 *, 0xC) = (s32) (M2C_FIELD(data_020e0614, s32 *, 0xC) + 1);
                M2C_FIELD((data_020e0614 + (M2C_FIELD(data_020e0614, s32 *, 0xC) * 4)), void **, 0x10) = (void *) (var_r4 + 2);
            }
            var_r4 += 2;
        } else {
            var_r4 += 1;
        }
        goto loop_1;
    }
}
