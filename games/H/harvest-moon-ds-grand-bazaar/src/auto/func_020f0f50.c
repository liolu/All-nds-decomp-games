#include "m2c.h"

M2C_UNK func_020c4064();    /* extern */
M2C_UNK func_020c4120();                 /* extern */
extern void *data_0227e3e0;

s32 func_020f0f50(s32 arg0, void *arg1) {
    if (M2C_FIELD(data_0227e3e0, s32 *, 0x1A90) != 2) {
        return -1;
    }
    if ((arg0 < 0) || (arg0 >= (s32) M2C_FIELD(data_0227e3e0, s32 *, 0x1A88))) {
        return -1;
    }
    func_020c4064(arg1, 0, 0x78);
    M2C_FIELD(arg1, s32 *, 0) = 1;
    M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD((data_0227e3e0 + (arg0 * 2)), u16 *, 0x1A48);
    func_020c4120((arg0 * 0x70) + (s32) (data_0227e3e0 + 0x1348), arg1 + 6);
    return 0;
}
