/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02007188();         /* extern */
s32 func_020285b4();                     /* extern */
s32 func_0202d410();                         /* extern */
extern M2C_UNK data_0219f920;

void func_0202c4e0(void *arg0, M2C_UNK arg1) {
    s32 temp_r2;
    s32 temp_r4;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x28B24);
    if (temp_r2 == -1) {
        return;
    }
    temp_r4 = func_020285b4(arg1, (u8) temp_r2);
    func_02007188(&data_0219f920, temp_r4, func_0202d410(arg1));
}
