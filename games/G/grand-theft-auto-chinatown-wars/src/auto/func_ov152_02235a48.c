/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200be64();           /* extern */
M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_ov152_022354c0();                /* extern */
extern M2C_UNK data_ov152_0223a360;
extern M2C_UNK data_ov152_0223a370;
extern M2C_UNK data_ov152_0223a380;

s32 func_ov152_02235a48(void *arg0) {
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) + 1);
    sp0                          = *((M2C_UNK *) ((s8 *) &data_ov152_0223a360 + (M2C_FIELD(arg0, s32 *, 0xC0) * 4)));
    sp4                          = *((M2C_UNK *) ((s8 *) &data_ov152_0223a380 + (M2C_FIELD(arg0, s32 *, 0xC0) * 4)));
    func_0200be64(M2C_FIELD(arg0, s32 *, 0xA8), &sp4, &sp0);
    func_0200c408(M2C_FIELD(arg0, s32 *, 0xA8),
                  M2C_FIELD(arg0, s32 *, 0x98) -
                      ((s32) * ((M2C_UNK *) ((s8 *) &data_ov152_0223a370 + (M2C_FIELD(arg0, s32 *, 0xC0) * 4))) >> 0xC),
                  M2C_FIELD(arg0, s32 *, 0x9C) + 0x100);
    if (M2C_FIELD(arg0, s32 *, 0xC0) == 3) {
        func_ov152_022354c0(arg0);
        return 4;
    }
    return 3;
}
