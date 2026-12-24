#include "m2c.h"

void func_02080388();
void func_0207ff70();
s32 func_0207ffd8();                           /* extern */
M2C_UNK func_0208034c();                         /* extern */
extern M2C_UNK data_02242930;

s32 func_02080414(void) {
    s32 sp0[149];
    s32 var_r4;
    s32 temp_r5;
    u8 temp_r6;

    var_r4  = 0;
    temp_r6 = M2C_FIELD(&data_02242930, u8 *, 0x120);
    temp_r5 = M2C_FIELD(&data_02242930, s32 *, 0x118);
    do {
        if (func_0207ffd8((sp0 + 16)) != 0) {
            if ((M2C_FIELD((sp0 + 16), u16 *, 0) != 0) && (M2C_FIELD((sp0 + 16), u16 *, 0) != 0x3A)) {

            } else {
                func_02080388(sp0, M2C_FIELD((sp0 + 16), s32 *, 12));
                var_r4 = 1;
            }
        }
        func_0207ff70();
    } while (var_r4 != 1);
    if (temp_r5 != -1) {
        func_0208034c(temp_r5);
    }
    func_0207ffd8((sp0 + 16));
    M2C_FIELD(&data_02242930, u8 *, 0x120) = temp_r6;
    return var_r4;
}
