/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136e14();
s32 func_02136ea8();
extern void *data_021f2ab0;

s32 func_0210ee84(s32 arg0, s32 arg1) {
    if (M2C_FIELD(data_021f2ab0, s32 *, 0x1A90) != 2) {
        return -1;
    }
    if ((arg0 < 0) || (arg0 >= (s32) M2C_FIELD(data_021f2ab0, s32 *, 0x1A88))) {
        return -1;
    }
    func_02136e14(arg1, 0, 0x78);
    M2C_FIELD(arg1, s32 *, 0) = 1;
    M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD((data_021f2ab0 + (arg0 * 2)), u16 *, 0x1A48);
    func_02136ea8((s32) (data_021f2ab0 + 0x1348 + (arg0 * 0x70)), arg1 + 6, 0x70);
    return 0;
}
