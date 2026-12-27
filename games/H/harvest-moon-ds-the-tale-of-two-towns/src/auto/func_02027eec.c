/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020276f0();                         /* extern */
s32 func_02027f94();                             /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
extern M2C_UNK data_0205ff64;

void func_02027eec(s32 arg0) {
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = func_020295ac();
    temp_r6 = M2C_FIELD(&data_0205ff64, void **, 4);
loop_1:
    if (func_02027f94(arg0) == 0) {
        M2C_FIELD(temp_r6, s32 *, 0x84) = arg0;
        func_020276f0(arg0);
        M2C_FIELD(temp_r6, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_020295c0(temp_r5);
}
