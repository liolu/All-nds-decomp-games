#include "m2c.h"

s32 func_02017904();
void func_0201f004();
void func_0201efb0();
M2C_UNK func_020178a4();           /* extern */
extern M2C_UNK data_020ad4ec;
extern M2C_UNK data_020ad4f8;

void *func_0201f03c(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = func_02017904(&data_020ad4ec, 0);
    if (var_r4 == 0) {
        temp_r0 = func_02017904(&data_020ad4f8, 0);
        var_r4 = temp_r0;
        if (arg0 < (s32) M2C_FIELD(var_r4, u8 *, 0x3D)) {
            return NULL;
        }
        func_0201f004(temp_r0);
    }
    func_020178a4(&data_020ad4ec, (void *) var_r4);
    M2C_FIELD(var_r4, s8 *, 0x3D) = (s8) arg0;
    func_0201efb0(var_r4);
    return (void *) var_r4;
}
