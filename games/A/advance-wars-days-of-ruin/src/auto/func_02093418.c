#include "m2c.h"

M2C_UNK func_0208f7d0();                            /* extern */
M2C_UNK func_020a2b00();                          /* extern */
extern void **data_027e0058;

s32 func_02093418(void *arg0) {
    func_020a2b00((u8) M2C_FIELD(*data_027e0058, u16 *, 0x52A4));
    func_0208f7d0();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 0;
}
