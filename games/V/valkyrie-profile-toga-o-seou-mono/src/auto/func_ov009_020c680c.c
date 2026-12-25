/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov009_020c680c(void *arg0) {

    switch (M2C_FIELD(arg0, u8 *, 0xCD)) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 0xB4) = 9;
            M2C_FIELD(arg0, s32 *, 0xB8) = 0xA;
            if (M2C_FIELD(arg0, void **, 0xAC) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) =
                    (u16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) | 1);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) =
                    (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) | 1);
            }
            M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) | 1);
            M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1);
            break;
        case 5:
            M2C_FIELD(arg0, s32 *, 0xB4) = 9;
            M2C_FIELD(arg0, s32 *, 0xB8) = 0xA;
            if (M2C_FIELD(arg0, void **, 0xAC) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) =
                    (u16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) & ~1);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) =
                    (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) & ~1);
            }
            M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) & ~1);
            M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
            if (M2C_FIELD(arg0, void **, 0xAC) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), s16 *, 0x52) = 0x4210;
            }
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0xB4) = 1;
            M2C_FIELD(arg0, s32 *, 0xB8) = 2;
            if (M2C_FIELD(arg0, void **, 0xAC) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) =
                    (u16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) & ~1);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) =
                    (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) & ~1);
            }
            M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) & ~1);
            M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0xB4) = 3;
            M2C_FIELD(arg0, s32 *, 0xB8) = 4;
            if (M2C_FIELD(arg0, void **, 0xAC) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) =
                    (u16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) & ~1);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) =
                    (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) & ~1);
            }
            M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) & ~1);
            M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0xB4) = 5;
            M2C_FIELD(arg0, s32 *, 0xB8) = 6;
            if (M2C_FIELD(arg0, void **, 0xAC) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) =
                    (u16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) & ~1);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) =
                    (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) & ~1);
            }
            M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) & ~1);
            M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0xB4) = 7;
            M2C_FIELD(arg0, s32 *, 0xB8) = 8;
            if (M2C_FIELD(arg0, void **, 0xAC) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) =
                    (u16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u16 *, 0x1C) & ~1);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) =
                    (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u8 *, 0x14) & ~1);
            }
            M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) & ~1);
            M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
            break;
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0xCF) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x24), M2C_UNK(**)(void **, s32), 0x10)(M2C_FIELD(arg0, void ***, 0x24),
                                                                                     M2C_FIELD(arg0, s32 *, 0xB8));
        return;
    }
    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x24), M2C_UNK(**)(void **, s32), 0x10)(M2C_FIELD(arg0, void ***, 0x24),
                                                                                 M2C_FIELD(arg0, s32 *, 0xB4));
}
