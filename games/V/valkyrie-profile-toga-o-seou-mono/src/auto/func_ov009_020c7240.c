/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020bcc00;

void func_ov009_020c7240(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, void **, 0x60) == 0) {
        return;
    }
    var_r0 = 1;
    if (!(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x14) &
          (1 << M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s32 *, 0xB0)))) {
        var_r0 = 0;
    }
    switch (M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), u8 *, 0xCD)) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 0x64) = 9;
            M2C_FIELD(arg0, s32 *, 0x68) = 0xA;
            if ((var_r0 == 0) && (((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), u8 *, 0xCF) << 0x1F) >> 0x1F) != 0)) {
                M2C_FIELD(arg0, u16 *, 0x1C) &= ~1;
            } else {
                M2C_FIELD(arg0, u16 *, 0x1C) |= 1;
            }
            break;
        case 5:
            M2C_FIELD(arg0, s32 *, 0x64) = 9;
            M2C_FIELD(arg0, s32 *, 0x68) = 0xA;
            if ((var_r0 == 0) && (((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), u8 *, 0xCF) << 0x1F) >> 0x1F) != 0)) {
                M2C_FIELD(arg0, u16 *, 0x1C) &= ~1;
            } else {
                M2C_FIELD(arg0, u16 *, 0x1C) |= 1;
            }
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x64) = 1;
            M2C_FIELD(arg0, s32 *, 0x68) = 2;
            if (var_r0 == 0) {
                M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) & ~1);
            } else {
                M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) | 1);
            }
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x64) = 3;
            M2C_FIELD(arg0, s32 *, 0x68) = 4;
            if (var_r0 == 0) {
                M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) & ~1);
            } else {
                M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) | 1);
            }
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x64) = 5;
            M2C_FIELD(arg0, s32 *, 0x68) = 6;
            if (var_r0 == 0) {
                M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) & ~1);
            } else {
                M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) | 1);
            }
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x64) = 7;
            M2C_FIELD(arg0, s32 *, 0x68) = 8;
            if (var_r0 == 0) {
                M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) & ~1);
            } else {
                M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) | 1);
            }
            break;
    }
    if (((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), u8 *, 0xCF) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x24), M2C_UNK(**)(void **, s32), 0x10)(M2C_FIELD(arg0, void ***, 0x24),
                                                                                     M2C_FIELD(arg0, s32 *, 0x68));
        return;
    }
    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x24), M2C_UNK(**)(void **, s32), 0x10)(M2C_FIELD(arg0, void ***, 0x24),
                                                                                 M2C_FIELD(arg0, s32 *, 0x64));
}
