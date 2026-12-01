/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_020087e0();                       /* extern */
extern u8 data_020d4dfc;
extern s32 data_020d4e60;

void func_02006d28(s32 arg0, void *arg1) {
    s32 temp_r3;
    void *temp_r0;
    void *temp_r2;

    if (arg0 < 0) {
        return;
    }
    temp_r3 = arg0 * 0xE0;
    temp_r2 = (void *) (data_020d4e60 + temp_r3);
    if (M2C_FIELD(temp_r2, u8 *, 0xC9) != 0) {
        if (data_020d4dfc == 0) {
            if (M2C_FIELD(temp_r2, u8 *, 0xA7) == 0) {
                M2C_FIELD(arg1, u16 *, 4) = 0U;
                return;
            }
            M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(temp_r2, u16 *, 0xAA);
            M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD((data_020d4e60 + temp_r3), s32 *, 0xAC);
            return;
        }
        temp_r0 = func_020087e0(0);
        if (temp_r0 == NULL) {
            return;
        }
        if (M2C_FIELD(temp_r0, u8 *, 0) != 1) {
            M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(temp_r0, u16 *, 6);
            M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
        }
        return;
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
}
