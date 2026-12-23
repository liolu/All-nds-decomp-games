/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0208466c();                   /* extern */
void *func_0208edf4();                           /* extern */

s32 func_020a39bc(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    sp0    = arg0;
    sp4    = arg1;
    var_r4 = -1;
    sp10   = 0;
    if (arg2 != NULL) {
        *arg2 = -1;
    }
    if (arg3 != NULL) {
        *arg3 = -1;
    }
    if (arg4 != NULL) {
        *arg4 = -1;
    }
    sp18 = 0;
    do {
        sp14 = func_0208466c(sp0, 4, sp18);
        if (sp4 == M2C_FIELD(M2C_FIELD(func_0208edf4(), void **, 0x40), u16 *, 0x5C)) {
            if (var_r4 < (s32) M2C_FIELD(M2C_FIELD(func_0208edf4(sp14), void **, 0x40), u16 *, 0x5E)) {
                var_r4 = (s32) M2C_FIELD(M2C_FIELD(func_0208edf4(sp14), void **, 0x40), u16 *, 0x5E);
                if (arg2 != NULL) {
                    *arg2 = var_r4;
                }
                if (arg3 != NULL) {
                    *arg3 = (s32) M2C_FIELD(M2C_FIELD(func_0208edf4(sp14), void **, 0x40), u16 *, 0x60);
                }
                if (arg4 != NULL) {
                    *arg4 = (s32) M2C_FIELD(M2C_FIELD(func_0208edf4(sp14), void **, 0x40), u16 *, 0x62);
                }
            }
            sp10 = 1;
        }
        temp_r0 = sp18 + 1;
        sp18    = temp_r0;
    } while (temp_r0 < 6);
    spC = 0;
    do {
        sp8 = func_0208466c(sp0, 3, spC);
        if (sp4 == M2C_FIELD(M2C_FIELD(func_0208edf4(), void **, 0x40), u16 *, 0x5C)) {
            if (var_r4 < (s32) M2C_FIELD(M2C_FIELD(func_0208edf4(sp8), void **, 0x40), u16 *, 0x5E)) {
                var_r4 = (s32) M2C_FIELD(M2C_FIELD(func_0208edf4(sp8), void **, 0x40), u16 *, 0x5E);
                if (arg2 != NULL) {
                    *arg2 = var_r4;
                }
                if (arg3 != NULL) {
                    *arg3 = (s32) M2C_FIELD(M2C_FIELD(func_0208edf4(sp8), void **, 0x40), u16 *, 0x60);
                }
                if (arg4 != NULL) {
                    *arg4 = (s32) M2C_FIELD(M2C_FIELD(func_0208edf4(sp8), void **, 0x40), u16 *, 0x62);
                }
            }
            sp10 = 1;
        }
        temp_r0_2 = spC + 1;
        spC       = temp_r0_2;
    } while (temp_r0_2 < 6);
    return sp10;
}
