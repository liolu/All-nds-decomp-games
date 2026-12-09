/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_0207b3e8(M2C_UNK);               /* extern */
s32 func_ov123_02088444(void *, M2C_UNK, s32, s32); /* extern */
s32 func_ov123_02088520(M2C_UNK, void **, u32, u16);          /* extern */
M2C_UNK func_ov123_02088898(M2C_UNK);               /* extern */
M2C_UNK func_ov123_0208a880(void *);                /* extern */
s32 func_ov123_0208aeec(M2C_UNK, u32 *, u16 *);     /* extern */

s32 func_ov123_020886f0(M2C_UNK arg0, void **arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *sp4;
    u32 sp8;
    u16 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r8;

    if ((func_ov123_0208aeec(arg2, &sp8, &sp0) == 0) || (sp8 == 0) || (sp0 == 0)) {
        return 4;
    }
    if (((((sp8 << 0x18) & 0xFF000000) | (((sp8 << 8) & 0xFF0000) | ((u8) (sp8 >> 0x18) | ((sp8 >> 8) & 0xFF00)))) &
         0xE0000000) == 0xE0000000) {
        return 4;
    }
    temp_r0_2 = func_ov123_02088520(arg0, &sp4, sp8, sp0);
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    M2C_FIELD(sp4, s32 *, 0x20) = arg5;
    temp_r0                     = func_ov123_02088444(sp4, arg3, arg4, arg6);
    if (temp_r0 != 0) {
        func_ov123_0208a880(sp4);
        return temp_r0;
    }
    if (arg7 == 0) {
        if (arg1 != NULL) {
            *arg1 = sp4;
        }
        return 0;
    }
    M2C_FIELD(sp4, s32 *, 0x24) = (s32) (M2C_FIELD(sp4, s32 *, 0x24) + 1);
    do {
        func_ov123_02088898(arg0);
        if ((s32) M2C_FIELD(sp4, s32 *, 0xC) >= 5) {
            var_r8 = 1;
        } else {
            var_r8 = 0;
        }
        if (var_r8 == 0) {
            func_ov123_0207b3e8(1);
        }
    } while (var_r8 == 0);
    M2C_FIELD(sp4, s32 *, 0x24) = (s32) (M2C_FIELD(sp4, s32 *, 0x24) - 1);
    if (M2C_FIELD(sp4, s32 *, 0xC) == 5) {
        *arg1 = sp4;
    }
    return M2C_FIELD(sp4, s32 *, 0x18);
}
