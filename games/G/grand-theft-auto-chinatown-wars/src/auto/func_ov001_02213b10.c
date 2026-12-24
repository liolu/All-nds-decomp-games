/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ea8();            /* extern */
u16 func_0213d4ec();                                /* extern */
M2C_UNK func_ov001_022133c0();                   /* extern */
extern void *data_ov001_0221d948;

void func_ov001_02213b10(void) {
    func_ov001_022133c0(M2C_FIELD(data_ov001_0221d948, s32 *, 0xAC8));
    M2C_FIELD(data_ov001_0221d948, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_ov001_0221d948, u16 *, 0x648) = func_0213d4ec();
    func_02136ea8(M2C_FIELD(data_ov001_0221d948, s32 *, 0xAA4), data_ov001_0221d948 + 0xA50, 0x40);
    M2C_FIELD(data_ov001_0221d948, s8 *, 0xA93)  = 0;
    M2C_FIELD(data_ov001_0221d948, s32 *, 0x204) = 0;
    M2C_FIELD(data_ov001_0221d948, u16 *, 0x648) = (u16) (M2C_FIELD(data_ov001_0221d948, u16 *, 0x648) + 1);
}
