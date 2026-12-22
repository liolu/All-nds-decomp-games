/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200a820();                         /* extern */
M2C_UNK func_0200a830();                         /* extern */
s32 func_0200a880();                                /* extern */
extern M2C_UNK func_02083084;

s32 func_020831ec(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        return 7;
    }
    func_0200a830(M2C_FIELD(arg0, u16 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x18) << 0x1C) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK, s32, M2C_UNK *, void *), 0x24)(M2C_FIELD(arg0, s32 *, 0x1C), arg1, arg2,
                                                                                 &func_02083084, arg0);
    } else {
        if (M2C_FIELD(arg0, s32(**)(s32, M2C_UNK, s32), 0x20)(M2C_FIELD(arg0, s32 *, 0x1C), arg1, arg2) == 0) {
            M2C_FIELD(arg0, s32 *, 4) = func_0200a880();
        }
        func_0200a820(M2C_FIELD(arg0, u16 *, 0));
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + arg2);
    }
    return M2C_FIELD(arg0, s32 *, 4);
}
