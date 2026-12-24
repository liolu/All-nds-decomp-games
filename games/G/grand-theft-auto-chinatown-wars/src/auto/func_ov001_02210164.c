/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_022164d8(); /* extern */
extern M2C_UNK data_ov001_0221d910;
extern M2C_UNK func_ov001_02210190;

void func_ov001_02210164(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_ov001_0221d910, s32 *, 4) = (s32) (arg0 + (arg1 << 5));
    M2C_FIELD(&data_ov001_0221d910, s32 *, 8) = (s32) ((arg2 << 5) + 0x05000000);
    func_ov001_022164d8(1, &func_ov001_02210190, 0, 0x78);
}
