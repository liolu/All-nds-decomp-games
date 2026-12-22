/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02029a3c();                            /* extern */
s32 func_0202c528();                          /* extern */
M2C_UNK func_0202d528();                      /* extern */
s32 func_0202dc24();                          /* extern */

u8 func_0202d31c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
        temp_r0 = func_0202dc24(arg0 + 0x90);
        switch (temp_r0) {                          /* irregular */
            case 1:
                M2C_FIELD(arg0, s32 *, 0xC0) =
                    (s32) M2C_FIELD(((func_0202c528(arg0 + 0x90) * 0xC) + M2C_FIELD(arg0, s32 *, 0x80)), s32 *, 4);
                M2C_FIELD(arg0, u8 *, 0xC4)  = 0U;
                M2C_FIELD(arg0, s16 *, 0xB4) = 0;
                func_02029a3c();
                break;
            case 2:
                temp_r0_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x80) + (M2C_FIELD(arg0, s16 *, 0xAA) * 0xC)), s32 *, 4);
                if (temp_r0_2 >= 0) {
                    M2C_FIELD(arg0, s32 *, 0xC0) = temp_r0_2;
                    M2C_FIELD(arg0, u8 *, 0xC4)  = 0U;
                    func_02029a3c();
                }
                break;
        }
    }
    func_0202d528(arg0);
    return M2C_FIELD(arg0, u8 *, 0xC4);
}
