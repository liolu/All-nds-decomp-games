/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201461c();                                /* extern */
s32 func_0201467c();                /* extern */
M2C_UNK func_02014af4();                            /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
M2C_UNK func_02029bb0();            /* extern */
extern M2C_UNK data_0205e004;

s32 func_02014408(void) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020295ac();
    if (func_0201461c() != 0) {
        func_020295c0(temp_r5);
        return 3;
    }
    temp_r0 = func_0201467c(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02014af4();
    func_02029bb0(0xA, 0);
    M2C_FIELD(&data_0205e004, s32 *, 4) = 0;
    M2C_FIELD(&data_0205e004, s16 *, 0) = 0;
    func_020295c0(temp_r5);
    return 0;
}
