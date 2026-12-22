/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200c084();             /* extern */
M2C_UNK func_0200c250();  /* extern */
extern M2C_UNK data_021a2d4c;
extern M2C_UNK data_021a2d5f;

void func_02043ae4(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, u8 *, 0xCC) = (u8) (M2C_FIELD(arg0, u8 *, 0xCC) & ~4);
    func_0200c250(arg0 + 0x64, 0xC, &data_021a2d5f);
    func_0200c250(arg0 + 0x64, 0x10, &data_021a2d4c);
    func_0200c084(arg0 + 0x64, arg1);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s8 *, 0xC4)  = 0;
    M2C_FIELD(arg0, s16 *, 0xC8) = 0;
    M2C_FIELD(arg0, s16 *, 0xCA) = 0;
    M2C_FIELD(arg0, s8 *, 0xC6)  = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), M2C_UNK(**)(void *, M2C_UNK), 4)(arg0 + 0x3C, 2);
}
