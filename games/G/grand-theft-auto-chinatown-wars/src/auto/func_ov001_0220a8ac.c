/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02211290();                   /* extern */
s32 func_ov001_022164d8();  /* extern */
extern M2C_UNK data_ov001_0221d8b8;
extern M2C_UNK func_ov001_0220a6b0;

void func_ov001_0220a8ac(void) {
    if ((M2C_FIELD(&data_ov001_0221d8b8, u16 *, 2) == M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u16 *, 0x40)) ||
        ((u32) M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u8 *, 0x51) <= 4U)) {
        if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u8 *, 0x59) == 0) {
            func_ov001_02211290(9);
            M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u8 *, 0x59) = 1U;
        }
    } else {
        func_ov001_02211290(0x13);
        M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 0x38) =
            func_ov001_022164d8(0, &func_ov001_0220a6b0, 0, 0x78);
    }
}
