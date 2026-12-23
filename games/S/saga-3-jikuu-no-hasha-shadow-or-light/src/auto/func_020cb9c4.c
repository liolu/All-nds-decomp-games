/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020cb55c();                                /* extern */
s32 func_020cbe54();                   /* extern */
s32 func_020cbeb0();                     /* extern */
s32 func_020cbeec();                   /* extern */

s32 func_020cb9c4(void *arg0, s32 arg1, s32 *arg2) {
    switch (arg1) {                                 /* irregular */
        default:
            return func_020cb55c();
        case 0x62:
            return func_020cbe54(arg0, arg2);
        case 0x27CB:
            return func_020cbeb0(arg0, (s16) arg2);
        case 0x27CC:
            return func_020cbeec(arg0, arg2);
        case 0x7C:
            if (*arg2 == 1) {
                M2C_FIELD(arg0, s32 *, 0xA0) = (s32) ((M2C_FIELD(arg0, s32 *, 0xA0) & ~1) | 1);
            }
            if (*arg2 == 2) {
                M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) | 0x20);
            }
            if (*arg2 == -1) {
                M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) & ~1);
            }
            if (*arg2 == -2) {
                M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) & ~0x20);
            }
            if (*arg2 == -3) {
                M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) & 0xFFFFFDFF);
            }
            if (*arg2 == 3) {
                M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (0x200 | M2C_FIELD(arg0, s32 *, 0xA0));
            }
            return 1;
        case 0x3A:
            return M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32(**)(void *, s32 *), 0xB0)(arg0, arg2);
    }
}
