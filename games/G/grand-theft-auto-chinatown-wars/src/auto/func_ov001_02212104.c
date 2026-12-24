/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022164d8();  /* extern */
M2C_UNK func_ov001_02216540();              /* extern */
extern void *data_ov001_0221d938;
extern M2C_UNK func_ov001_0221250c;

void func_ov001_02212104(void) {
    func_ov001_02216540(0, M2C_FIELD(data_ov001_0221d938, s32 *, 0x14));
    M2C_FIELD(data_ov001_0221d938, s32 *, 0x14) = func_ov001_022164d8(1, &func_ov001_0221250c, 0, 0x78);
}
