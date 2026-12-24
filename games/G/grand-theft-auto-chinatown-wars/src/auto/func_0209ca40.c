/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e314();                                /* extern */
M2C_UNK func_0209e570(); /* extern */

void func_0209ca40(s32 arg0, void *arg1, s32 arg2) {
    func_0209e570(func_0209e314(), arg2, M2C_FIELD(arg1, s32 *, 0x10), arg1 + 0x14, (s32) M2C_FIELD(arg1, s16 *, 0x20),
                  (s32) M2C_FIELD(arg1, u8 *, 0x22), (s32) M2C_FIELD(arg1, u8 *, 0x23));
}
