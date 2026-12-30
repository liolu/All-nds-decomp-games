/* compiler: 2.0/sp1p5 -profile -flag no-opt_addtogetherconstantpartsoftreeexpressions */
#include "m2c.h"

typedef struct Icon {
    u8 unk_00[8];
    s8 halfWidth;
    s8 halfHeight;
    u8 unk_0A;
    s8 offsetY;
    u32 flags;
    u8 unk_10[0x60 - 0x10];
    s32 facilityType;
    u8 unk_64[0x6C - 0x64];
    void *update;
    u8 unk_70[2];
    s16 param;
} Icon;

s32 ReadShipsFile(s32, s32, s32 *);
s32 ChgColorShisetu(s32);
void SetExtObjPaletteData(s32, s32, s32, s32);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
extern u8 *gShipScreen;
extern s32 gFacilityBoardPosTable[];
extern void ChgShisetuKido(void);

void SetUpFactoryData(s32 pos, s32 facilityType) {
    s32 size;
    s32 palette;
    s32 offset;
    Icon *icon;
    palette                                = ReadShipsFile(4, facilityType, &size);
    offset                                 = pos * 0x14;
    *(s32 *) (gShipScreen + offset + 0x50) = palette;
    SetExtObjPaletteData(ChgColorShisetu(facilityType), pos << 5, size, 1);
    *(s32 *) (gShipScreen + offset + 0x4C) = ReadShipsFile(5, facilityType, &size);
    icon                                   = SetStatusIcon(pos + 0xFF38, pos >= 4 ? 1 : 0, gFacilityBoardPosTable[pos << 1],
                                                           gFacilityBoardPosTable[(pos << 1) + 1] + 8, pos, 3, 0xF, gShipScreen + 0x3C,
                                                           *(s32 *) (gShipScreen + offset + 0x4C), 0);
    icon->halfWidth                        = 0x10;
    icon->offsetY                          = -0x18;
    icon->halfHeight                       = 0x18;
    icon->param                            = pos >= 4 ? 1 : 0;
    icon->flags |= 0x200000;
    icon->update       = ChgShisetuKido;
    icon->facilityType = facilityType;
}
