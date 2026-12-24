/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_022164d8(); /* extern */
extern M2C_UNK data_ov001_0221d910;
extern M2C_UNK func_ov001_022101cc;

void func_ov001_022101b0(s32 arg0) {
    M2C_FIELD(&data_ov001_0221d910, s32 *, 4) = arg0;
    func_ov001_022164d8(1, &func_ov001_022101cc, 0, 0x78);
}
