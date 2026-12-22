/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207a6e4();                /* extern */
s32 func_0207c76c();                                /* extern */
extern void *data_0217d820;
extern M2C_UNK data_022cb008;

void func_0207d948(void) {
    u16 sp0;

    if (M2C_FIELD(data_0217d820, s32 *, 0x1C) == 0) {
        return;
    }
    if (M2C_FIELD(data_0217d820, u8 *, 0xB) == 2) {
        if ((func_0207a6e4(&data_022cb008, &sp0) != 0) && (sp0 == (func_0207c76c() | 1))) {
            M2C_FIELD(data_0217d820, s32 *, 0x14) = 1;
            M2C_FIELD(data_0217d820, u32 *, 0)    = 0U;
            return;
        }
        M2C_FIELD(data_0217d820, s32 *, 0x14) = 0;
        M2C_FIELD(data_0217d820, u32 *, 0)    = (u32) (M2C_FIELD(data_0217d820, u32 *, 0) + 1);
        if ((u32) M2C_FIELD(data_0217d820, u32 *, 0) > 0x258U) {
            M2C_FIELD(data_0217d820, s32 *, 0x18) = 1;
        }
        return;
    }
    M2C_FIELD(data_0217d820, s32 *, 0x14) = 0;
    M2C_FIELD(data_0217d820, u32 *, 0)    = 0U;
}
