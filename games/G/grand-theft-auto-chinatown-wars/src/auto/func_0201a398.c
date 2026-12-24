/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_020045b8();                        /* extern */
s8 func_0200df90();                        /* extern */
M2C_UNK func_02018438();             /* extern */
M2C_UNK func_02018558();     /* extern */
M2C_UNK func_02052f54();         /* extern */
extern M2C_UNK data_02158bfc;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_027e00c4;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_0201a398(void *arg0) {
    s32 sp0[8];

    if (M2C_FIELD(arg0, u8 *, 0x92D) != 0) {
        func_02018438(sp0, 4);
        (*(s32 **) sp0)          = &data_02158bfc;
        M2C_FIELD(sp0, s16 *, 8) = 0x20;
        if (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), u8 *, 0xECC) != 0) {
            M2C_FIELD(sp0, s32 *, 16) = (s32) (u16) (0x2FFF & ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF));
        } else {
            M2C_FIELD(sp0, s32 *, 16) = 0;
        }
        M2C_FIELD(sp0, s32 *, 20)  = M2C_FIELD(&data_021e263c, s32 *, 0x78);
        M2C_FIELD(sp0, s32 *, 24)  = M2C_FIELD(&data_021e263c, s32 *, 0x7C);
        M2C_FIELD(sp0, s8 *, 0x1C) = func_020045b8(&data_021726e0);
        M2C_FIELD(sp0, s8 *, 0x1D) = func_0200df90(&data_027e00c4);
        func_02052f54(&data_021e1a3c, 0, 0);
        func_02018558(arg0 + 0x8E0, M2C_FIELD(arg0, u16 *, 0x8C0), sp0);
    }
}
