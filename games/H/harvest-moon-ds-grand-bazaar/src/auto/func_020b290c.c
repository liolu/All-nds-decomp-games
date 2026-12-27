#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
u16 *func_02031020();                             /* extern */
s32 func_0204025c();                             /* extern */
extern M2C_UNK data_0215a150;
extern u8 data_0215cc66;
extern u8 data_0215cc6b;
extern s8 data_0215cc6c;
extern s8 data_0215cc6d;

s32 func_020b290c(void) {
    s32 var_r0;

    if ((data_0215cc6b != 0xFF) && (M2C_FIELD(func_0201e334(0), s8 *, 0x63) == -1) &&
        (M2C_FIELD(&data_0215a150, s8 *, 4) == data_0215cc6d) && (M2C_FIELD(&data_0215a150, s8 *, 5) == data_0215cc6c) &&
        ((u32) *func_02031020(data_0215cc6b) >= 0x9C40U) && (func_0202c094() >= 0x14U) && (func_0202c094() < 0x18U)) {
        if ((func_0204025c(0x312) != 0) && (data_0215cc66 != 0)) {
            if ((u32) *func_02031020(0x5EU) >= 0x9C40U) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        }
        return 1;
    }
    return 0;
}
