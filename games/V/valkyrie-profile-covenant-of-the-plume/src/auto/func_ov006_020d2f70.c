/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02067f80();
void func_02067cc8();
void func_ov006_020d2f70(void *arg0, s32 arg1) {
    s32 temp_r0;
    u16 flags;
    s32 zero;
    s32 bit;
    s32 f80;
    s32 f7c;
    u8 b5f;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
                flags                        = M2C_FIELD(arg0, u16 *, 0x1C);
                zero                         = 0;
                bit                          = 0x2000;
                M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (flags & ~1);
                f80                          = M2C_FIELD(arg0, s32 *, 0x80) - 0xA000;
                f7c                          = M2C_FIELD(arg0, s32 *, 0x7C);
                M2C_FIELD(arg0, s32 *, 0x88) = f7c;
                M2C_FIELD(arg0, s32 *, 0x8C) = f80;
                M2C_FIELD(arg0, s32 *, 0x90) = zero;
                M2C_FIELD(arg0, s32 *, 0xA4) = bit;
                M2C_FIELD(arg0, s32 *, 0xA8) = 0x800;
                M2C_FIELD(arg0, s32 *, 0xAC) = 0x800;
                M2C_FIELD(arg0, s8 *, 0xBE)  = 1;
                M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) + 1);
            }
            break;
        case 1:
            if (func_02067f80(arg0 + 0x7C) == 2) {
                M2C_FIELD(arg0, u8 *, 0xC4)  = 0U;
                M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) + 1);
            }
            break;
    }
    b5f                          = M2C_FIELD(arg0, u8 *, 0x5F);
    f80                          = M2C_FIELD(arg0, s32 *, 0x80);
    f7c                          = M2C_FIELD(arg0, s32 *, 0x7C);
    M2C_FIELD(arg0, u8 *, 0x5F)  = (u8) (b5f & ~4);
    M2C_FIELD(arg0, s32 *, 0x40) = f7c;
    M2C_FIELD(arg0, s32 *, 0x44) = f80;
    func_02067cc8(arg0, arg1);
}
