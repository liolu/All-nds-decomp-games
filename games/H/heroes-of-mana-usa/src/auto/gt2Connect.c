/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK msleep(M2C_UNK);               /* extern */
s32 gti2StartConnectionAttempt(void *, M2C_UNK, s32, s32); /* extern */
s32 gti2NewOutgoingConnection(M2C_UNK, void **, u32, u16);          /* extern */
M2C_UNK gt2Think(M2C_UNK);               /* extern */
M2C_UNK gti2FreeSocketConnection(void *);                /* extern */
s32 gt2StringToAddress(M2C_UNK, u32 *, u16 *);     /* extern */

s32 gt2Connect(M2C_UNK arg0, void **arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *sp4;
    u32 sp8;
    u16 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r8;

    if ((gt2StringToAddress(arg2, &sp8, &sp0) == 0) || (sp8 == 0) || (sp0 == 0)) {
        return 4;
    }
    if (((((sp8 << 0x18) & 0xFF000000) | (((sp8 << 8) & 0xFF0000) | ((u8) (sp8 >> 0x18) | ((sp8 >> 8) & 0xFF00)))) &
         0xE0000000) == 0xE0000000) {
        return 4;
    }
    temp_r0_2 = gti2NewOutgoingConnection(arg0, &sp4, sp8, sp0);
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    M2C_FIELD(sp4, s32 *, 0x20) = arg5;
    temp_r0                     = gti2StartConnectionAttempt(sp4, arg3, arg4, arg6);
    if (temp_r0 != 0) {
        gti2FreeSocketConnection(sp4);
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
        gt2Think(arg0);
        if ((s32) M2C_FIELD(sp4, s32 *, 0xC) >= 5) {
            var_r8 = 1;
        } else {
            var_r8 = 0;
        }
        if (var_r8 == 0) {
            msleep(1);
        }
    } while (var_r8 == 0);
    M2C_FIELD(sp4, s32 *, 0x24) = (s32) (M2C_FIELD(sp4, s32 *, 0x24) - 1);
    if (M2C_FIELD(sp4, s32 *, 0xC) == 5) {
        *arg1 = sp4;
    }
    return M2C_FIELD(sp4, s32 *, 0x18);
}
