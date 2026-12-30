/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 group;
    u32 kind;
    u32 subKind;
    u32 fileNo;
} AnaFileIds;
typedef struct {
    u8 unk_00[8];
    s8 halfWidth;
    s8 halfHeight;
    u8 unk_0A;
    s8 offsetY;
    u32 flags;
    u8 unk_10[0x72 - 0x10];
    s16 param;
} Icon;

extern void *ReadAnaFile(s32, AnaFileIds *, s32 *);
extern void UpDownColor(void *, void *, s32, s32);
extern void SetExtObjPaletteData(void *, s32, s32, s32);
extern void *ReadShipsFile(s32, s32, s32 *);
extern Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32);
extern u8 *gShipScreen;

Icon *putOneUnitIcon(s32 index, s32 x) {
    s32 size;
    AnaFileIds ids;
    void *palette;
    s32 paletteNo;
    u32 unitId;
    s32 offset;
    s32 comNo;

    unitId    = *(u32 *) (gShipScreen + index * 4 + 0x368);
    ids.group = 6;
    ids.kind  = 1;
    if (gBattle->isMultiplayer != 0 && gBattle->isChild != 0) {
        ids.subKind = 2;
    } else {
        ids.subKind = 1;
    }
    ids.fileNo = ((u8 *) gGameData->unitParams)[unitId * 0x20 + 0x14];
    palette    = ReadAnaFile(4, &ids, &size);
    if (*(u32 *) (gShipScreen + index * 4 + 0x3a8) != 0) {
        UpDownColor(palette, palette, 0x10, -0x10);
    }
    offset                                    = index * 12;
    paletteNo                                 = index + 0x30;
    *(void **) (gShipScreen + offset + 0x2f0) = palette;
    SetExtObjPaletteData(palette, paletteNo << 5, size, 0);
    *(void **) (gShipScreen + offset + 0x2ec) = ReadShipsFile(7, ((u8 *) gGameData->unitParams)[unitId * 0x20 + 0x14], &size);
    comNo                                     = index + 0x31C;
    {
        Icon *icon       = SetStatusIcon(comNo + 0xFC00, 0, x, 0xBC, paletteNo, 0, 0, gShipScreen + 0x3c,
                                         *(void **) (gShipScreen + offset + 0x2ec), 0);
        icon->halfWidth  = 10;
        icon->offsetY    = -10;
        icon->halfHeight = 14;
        icon->param      = 0;
        icon->flags |= 0x200000;
        return icon;
    }
}
