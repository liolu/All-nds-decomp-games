/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022164d8();  /* extern */
extern M2C_UNK data_ov001_0221d92c;
extern M2C_UNK func_ov001_02211724;

void func_ov001_02211654(void) {
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d92c, void **, 4), s8 *, 0x18) = 1;
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d92c, void **, 4), s32 *, 0x14) =
        func_ov001_022164d8(0, &func_ov001_02211724, 0, 0x78);
}
