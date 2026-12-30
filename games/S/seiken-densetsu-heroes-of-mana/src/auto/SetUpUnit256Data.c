/* compiler: 2.0/sp1p5 -profile */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef signed char s8;
typedef struct {
    u32 unk_0 : 28;
    u32 isChild : 1;
    u32 isMultiplayer : 1;
    u32 unk_10_30 : 2;
} BattleFlags;
typedef struct {
    u8 unk_0[0x10];
    BattleFlags flags;
} BattleView;
typedef struct {
    s32 group;
    s32 kind;
    s32 fileNo;
} AnaFileIds;
typedef struct {
    u16 ship;
    u16 ana;
} PictureIds;
typedef struct {
    u32 unk_0 : 4;
    u32 state : 4;
    u32 frame : 16;
    u32 unk_24 : 8;
} IconState;
typedef struct {
    void *ships;
    void *ana;
    struct IconSprite *icon;
    IconState flags;
} ShipListEntry;
typedef struct {
    u8 unk_0[0xec];
    ShipListEntry entries[1][8];
} ShipListView;
typedef struct IconSprite {
    u8 unk_0[8];
    s8 halfWidth;
    s8 halfHeight;
    s8 unk_0A;
    s8 offsetY;
    u32 flags;
    u8 unk_10[0x62];
    u16 param;
} IconSprite;
extern BattleView *gBattle;
extern PictureIds gUnitPictureTable[];
extern ShipListView *gShipScreen;
extern s32 gFacilityBoardPosTable[];
s32 GetEmptyUnitWorkInShipWithPos(s32, s32);
void *ReadAnaFile(s32, AnaFileIds *, s32 *);
void SetExtObjPaletteData(void *, s32, s32, s32);
void *ReadShipsFile(s32, s32, s32 *);
IconSprite *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32);

void SetUpUnit256Data(s32 pos, s32 unitId) {
    AnaFileIds ids;
    s32 size;
    s32 slot;
    s32 paletteNo;
    s32 animNo;
    IconSprite *icon;
    void *ana;

    slot = GetEmptyUnitWorkInShipWithPos(pos, unitId);
    if (slot == -1) {
        return;
    }
    ids.group = 3;
    if (gBattle->flags.isMultiplayer && gBattle->flags.isChild) {
        ids.kind = 4;
    } else {
        ids.kind = 0;
    }
    ids.fileNo                          = gUnitPictureTable[unitId].ana;
    ana                                 = ReadAnaFile(3, &ids, &size);
    gShipScreen->entries[slot][pos].ana = ana;
    paletteNo                           = slot + pos * 4 + 0x10;
    SetExtObjPaletteData(ana, paletteNo << 5, size, 0);
    gShipScreen->entries[slot][pos].ships = ReadShipsFile(6, gUnitPictureTable[unitId].ship, &size);
    if (pos >= 4) {
        animNo = 8;
    } else {
        animNo = 0xb;
    }
    icon             = SetStatusIcon(slot + (pos * 4 + 0xff42), animNo | 0x8000, gFacilityBoardPosTable[pos * 2],
                                     gFacilityBoardPosTable[pos * 2 + 1] + 0x10, paletteNo, 3, 0, (u8 *) gShipScreen + 0x3c,
                                     gShipScreen->entries[slot][pos].ships, 0);
    icon->halfWidth  = 10;
    icon->offsetY    = -10;
    icon->halfHeight = 14;
    icon->param      = animNo;
    icon->flags |= 0x200000;
    gShipScreen->entries[slot][pos].icon        = icon;
    gShipScreen->entries[slot][pos].flags.frame = 0x12c;
    gShipScreen->entries[slot][pos].flags.state = 0;
}
