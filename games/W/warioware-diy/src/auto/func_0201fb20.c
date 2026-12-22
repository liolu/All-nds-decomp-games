/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                         /* extern */
M2C_UNK func_0201ef74();             /* extern */
s32 func_0209f8ac(); /* extern */
extern M2C_UNK func_020207e4;

s32 func_0201fb20(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u8 *, 0x34) > 0xAU) {
        func_0201856c(0x2063);
    }
    if (func_0209f8ac(&func_020207e4, M2C_FIELD(arg0, s32 *, 0x10), (u16) M2C_FIELD(arg0, s32 *, 0x14),
                      M2C_FIELD(arg0, s32 *, 0x18), (s32) (u16) M2C_FIELD(arg0, s32 *, 0x1C),
                      (s32) M2C_FIELD(arg0, u8 *, 0x34)) == 2) {
        return 1;
    }
    func_0201ef74(arg0, 5);
    return 2;
}
