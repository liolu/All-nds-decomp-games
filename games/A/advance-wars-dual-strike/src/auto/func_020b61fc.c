/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b62ac();                            /* extern */
s32 func_020e31f4();                         /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020b61fc(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;

    if (arg0 == NULL) {
        return 1;
    }
    temp_r5 = func_020b62ac();
    temp_r0 = func_020b62ac(arg1);
    if (temp_r5 < temp_r0) {
        return 1;
    }
    if (temp_r5 == temp_r0) {
        temp_r5_2 = func_020e31f4(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2), *arg0);
        if (temp_r5_2 <
            func_020e31f4(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2), *arg1)) {
            return 1;
        }
    }
    return 0;
}
