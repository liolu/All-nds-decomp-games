/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                         /* extern */
s16 func_0201d3ec();                             /* extern */
s16 func_0201d454();                             /* extern */
M2C_UNK func_0201e9c0();                            /* extern */
M2C_UNK func_0201eb10();                      /* extern */
M2C_UNK func_0201ef74();             /* extern */
s32 func_0201f3d4();                   /* extern */
M2C_UNK func_020956d8();     /* extern */
s16 func_0209eb6c();                                /* extern */
s16 func_0209ede8();                                /* extern */

s32 func_0201f6f8(void *arg0) {
    u16 sp0;
    void *temp_r4;

    sp0 = 1;
    func_0201e9c0();
    func_0201eb10(arg0);
    temp_r4 = M2C_FIELD(arg0, void **, 0x1A5C);
    func_020956d8(arg0 + 0x1758, arg0 + 0x1A64, 0x70);
    M2C_FIELD(temp_r4, void **, 0)  = (void *) (arg0 + 0x1A64);
    M2C_FIELD(temp_r4, s16 *, 4)    = 0x70;
    M2C_FIELD(temp_r4, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(temp_r4, s16 *, 0xC)  = func_0209ede8();
    M2C_FIELD(temp_r4, s16 *, 0xE)  = (s16) M2C_FIELD(arg0, u8 *, 0x1A60);
    M2C_FIELD(temp_r4, s16 *, 0x10) = (s16) M2C_FIELD(arg0, u8 *, 0x24);
    M2C_FIELD(temp_r4, s16 *, 0x12) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x14) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x18) = func_0209eb6c();
    M2C_FIELD(temp_r4, s16 *, 0x32) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x34) = func_0201d3ec(M2C_FIELD(arg0, s32 *, 0x1750));
    M2C_FIELD(temp_r4, s16 *, 0x36) = func_0201d454(M2C_FIELD(arg0, s32 *, 0x1750));
    M2C_FIELD(arg0, s8 *, 0x17C9)   = 0;
    M2C_FIELD(arg0, s16 *, 0x1B48)  = 0x65;
    M2C_FIELD(arg0, s16 *, 0x1B4A)  = 0;
    if (func_0201f3d4(arg0, &sp0) == 0) {
        if ((u32) sp0 > 0x10U) {
            func_0201856c(0x1ECC);
        }
        func_0201ef74(arg0, 5);
        return 2;
    }
    return 1;
}
