/* Shared state of ov121_state: structures used by several source files. */
#ifndef OV121_STATE_H
#define OV121_STATE_H

#include "m2c.h"

/* alias base of lobby and setup states */
typedef struct WirelessState {
    u32 unk_0;
    s32 unk_4;
    u32 : 16;
    u32 unk_8_16 : 1;
    u32 unk_8_17 : 1;
    u32 unk_8_18 : 1;
    u32 : 13;
    u32 unk_C_0 : 16;
    u32 unk_C_16 : 1;
    u32 unk_C_17 : 1;
    u32 unk_C_18 : 1;
    u32 : 13;
    u8 pad_10[0x44];
    u32 unk_54_0 : 16;
    u32 unk_54_16 : 1;
    u32 unk_54_17 : 1;
    u32 unk_54_18 : 1;
    u32 : 13;
    u8 pad_58[0x44];
    u32 unk_9C_0 : 16;
    u32 unk_9C_16 : 1;
    u32 unk_9C_17 : 1;
    u32 unk_9C_18 : 1;
    u32 : 13;
    u8 pad_A0[0x44];
    u32 unk_E4_0 : 16;
    u32 unk_E4_16 : 1;
    u32 unk_E4_17 : 1;
    u32 unk_E4_18 : 1;
    u32 : 13;
    u8 pad_E8[0x48];
    union {
        s32 settingsFlags;
        struct {
            u32 unk_130_0 : 16;
            u32 unk_130_16 : 1;
            u32 unk_130_17 : 1;
            u32 unk_130_18 : 1;
            u32 previewLoaded : 1;
            u32 : 12;
        };
    };
    u32 unk_134;
    s32 ownMapCount;
    u8 pad_13C[0x94];
    s32 previewCells;
    s32 previewParts;
    s32 previewAnims;
    s32 previewFrames;
    u8 pad_1E0[0x2B8];
    union {
        s32 playerFlags;
        struct {
            u32 : 2;
            u32 unk_498_2 : 1;
            u32 unk_498_3 : 1;
            u32 : 28;
        };
    };
    u8 pad_49C[0x5EC];
    union {
        s32 peerListFlags;
        struct {
            u32 unk_A88_0 : 1;
            u32 commonSpritesLoaded : 1;
            u32 unk_A88_2 : 1;
            u32 unk_A88_3 : 1;
            u32 unk_A88_4 : 1;
            u32 unk_A88_5 : 1;
            u32 unk_A88_6 : 1;
            u32 : 1;
            u32 unk_A88_8 : 8;
            u32 : 16;
        };
    };
    s32 peerCount;
} WirelessState;

/* setup step state */
typedef struct WirelessSetupPage2 {
    u32 pressedButton : 16;
    u32 : 1;
    u32 lastButtonPressed : 1;
    u32 firstButtonPressed : 1;
    u32 : 13;
    u8 pad_4[0x40];
    s32 textTile;
} WirelessSetupPage2;

/* OAM entry */
typedef struct WirelessPreviewOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} WirelessPreviewOamEntry;

/* versus settings and preview */
typedef struct WirelessSettings {
    union {
        s16 unk_0;
        u16 unk_0_u16;
    };
    u8 pad_2[0x2];
    union {
        s32 buttonFlags;
        struct {
            u32 sel : 16;
            u32 button15Pressed : 1;
            u32 button12Pressed : 1;
            u32 unk_4_18 : 1;
            u32 unk_4_19 : 1;
            u32 : 12;
        };
    };
    s32 dirty;
    u8 pad_C[0x10];
    s32 unk_1C;
    s32 textTile;
    WirelessPreviewOamEntry oam[0x10];
    struct WirelessSpriteRange *cells;
    struct WirelessSpritePart *parts;
    struct WirelessSpriteRange *anims;
    struct WirelessSpriteRange *frames;
} WirelessSettings;

/* start and count */
typedef struct WirelessSpriteRange {
    u16 start;
    u16 count;
} WirelessSpriteRange;

/* sprite part */
typedef struct WirelessSpritePart {
    s16 x;
    s16 y;
    u16 tile;
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 : 2;
} WirelessSpritePart;

/* player record */
typedef struct WirelessPlayer {
    u8 name[0x14];
    s16 nameLength;
    u8 pad_16[0x36];
    u32 games : 16;
    u32 wins : 16;
    u32 losses : 16;
    u32 : 16;
    u32 : 1;
    u32 unk_54_1 : 1;
    u32 : 8;
    u32 unk_54_10 : 4;
    u32 unk_54_14 : 4;
    u32 unk_54_18 : 4;
    u32 : 10;
    u8 pad_58[0x4];
} WirelessPlayer;

/* floating sprite */
typedef struct WirelessFloatSprite {
    u32 count : 31;
    u32 stopped : 1;
    u32 phaseX : 16;
    u32 phaseY : 16;
    u32 speedY : 16;
    u32 speedX : 16;
} WirelessFloatSprite;

/* host and guest records */
typedef struct WirelessPlayers {
    u8 pad_0[0x4];
    union {
        WirelessPlayer players[2];
        struct {
            u8 pad_4_1[0x4C];
            u32 : 16;
            u32 hostWins : 16;
            u32 hostLosses : 16;
            u32 : 16;
            s32 bits_58;
            u8 pad_5C_1[0x1];
            u8 unk_5D;
            u8 pad_5E_1[0x16];
            s16 unk_74;
            u8 pad_76_1[0x36];
            u32 guestGames : 16;
            u32 guestWins : 16;
            u32 guestLosses : 16;
            u32 : 16;
            u32 bits_B4;
        };
        struct {
            u8 pad_4_2[0x54];
            u32 : 1;
            u32 unk_58_1 : 1;
            u32 : 8;
            u32 unk_58_10 : 4;
            u32 unk_58_14 : 4;
            u32 unk_58_18 : 4;
            u32 : 10;
            u8 pad_5C_2[0x58];
            u32 : 1;
            u32 unk_B4_1 : 1;
            u32 : 12;
            u32 unk_B4_14 : 4;
            u32 : 4;
            u32 unk_B4_22 : 4;
            u32 : 6;
        };
    };
    u8 pad_BC[0x1FC];
    union {
        s32 redrawFlags;
        struct {
            u32 : 1;
            u32 unk_2B8_1 : 1;
            u32 peerListDirty : 1;
            u32 unk_2B8_3 : 1;
            u32 : 28;
        };
    };
    s32 textTile3;
    s32 textTile1;
    s32 textTile2;
    s32 textTile5;
    s32 textTile6;
    s32 textTile7;
    s32 textTile10;
    WirelessFloatSprite sway[9];
} WirelessPlayers;

/* name text sprite */
typedef struct WirelessNameSprite {
    s32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} WirelessNameSprite;

/* peer list state */
typedef struct WirelessPeerList {
    union {
        u32 bits_0;
        struct {
            u32 unk_0_0 : 1;
            u32 : 1;
            u32 button3Pressed : 1;
            u32 button4Pressed : 1;
            u32 unk_0_4 : 1;
            u32 unk_0_5 : 1;
            u32 unk_0_6 : 1;
            u32 : 1;
            u32 sel : 8;
            u32 unk_0_16 : 16;
        };
    };
    s32 totalPeers;
    s32 textTile;
    u8 cnt;
    u8 pos;
    s16 scrollOffset;
    u8 pad_10[0x2];
    s16 trackLength;
    u32 pressedButton : 8;
    u32 isScrolling : 1;
    u32 : 1;
    u32 mode : 8;
    u32 : 14;
    s16 scrollStep;
    s16 rowOffset;
    s16 trackY;
    s16 visibleRows;
    u8 pad_20[0x564];
    s32 selectedBssDesc;
    WirelessNameSprite nameSprites[0x20];
    u8 pad_688[0xC0];
    struct WirelessCommonRange *sn2;
    struct WirelessCommonPart *parts;
    struct WirelessCommonRange *snk;
    struct WirelessCommonFrame *frames;
} WirelessPeerList;

/* start and count */
typedef struct WirelessCommonRange {
    u16 start;
    u16 count;
} WirelessCommonRange;

/* sprite part */
typedef struct WirelessCommonPart {
    s16 x;
    s16 y;
    u16 tile;
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 : 2;
} WirelessCommonPart;

/* animation frame */
typedef struct WirelessCommonFrame {
    u16 cell;
    u16 weight;
} WirelessCommonFrame;

/* listed peer */
typedef struct WirelessPeer {
    union {
        u32 flags;
        struct {
            u32 used : 1;
            u32 : 13;
            u32 unk_0_14 : 4;
            u32 : 4;
            u32 unk_0_22 : 4;
            u32 : 6;
        };
    };
    u8 pad_4[0x58];
} WirelessPeer;

/* alias base of main work */
typedef struct WirelessWorkBase {
    u8 pad_0[0x1D0];
    s32 previewCells;
    s32 previewParts;
    s32 previewAnims;
    s32 previewFrames;
    u8 pad_1E0[0xA48];
    u32 : 24;
    u32 unk_C28_24 : 1;
    u32 unk_C28_25 : 1;
    u32 unk_C28_26 : 1;
    u32 unk_C28_27 : 1;
    u32 unk_C28_28 : 2;
    u32 unk_C28_30 : 1;
    u32 unk_C28_31 : 1;
    u32 unk_C2C_0 : 1;
    u32 : 31;
} WirelessWorkBase;

/* OAM entry */
typedef struct WirelessOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} WirelessOamEntry;

/* row text sprite */
typedef struct WirelessTextRowSprite {
    s32 attr01;
    s16 attr2;
    u8 pad_6[0x2];
} WirelessTextRowSprite;

typedef struct St_ov121_020f6d60 {
    s32 bgTileMain;
    s32 bgTileSub;
    s32 objTileMain;
    s32 objTileSub;
    WirelessOamEntry oam[0x80];
    WirelessTextRowSprite textSprites[0x60];
    u8 pad_710[0x300];
    union {
        s32 textTile_arr[0xc];
        struct {
            s32 textTile;
            s32 textTile1;
            s32 textTile2;
            s32 textTile3;
            s32 textTile4;
            s32 textTile5;
            s32 textTile6;
            s32 textTile7;
            s32 textTile8;
            s32 textTile9;
            s32 textTile10;
            s32 textTile11;
        };
    };
    s32 mode;
    u32 popupReturnMode;
    union {
        u32 stateWord;
        struct {
            u32 previousMode : 16;
            u32 cnt : 8;
            u32 popupOpen : 1;
            u32 unk_A48_25 : 1;
            u32 : 1;
            u32 flag : 1;
            u32 confirmChoice : 2;
            u32 : 1;
            u32 popupActive : 1;
        };
    };
} St_ov121_020f6d60;

/* text sprite */
typedef struct WirelessTextSprite {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} WirelessTextSprite;

/* alias of OAM count */
typedef struct WirelessOamCount {
    u32 : 16;
    u32 cnt : 8;
    u32 : 8;
} WirelessOamCount;

/* LCG state */
typedef struct WirelessRandom {
    u8 pad_0[0x4];
    s32 unk_4;
    s32 value;
    s32 multiplier;
    s32 increment;
} WirelessRandom;

/* shared globals */
extern WirelessOamCount sWirelessOamCountWord;
extern WirelessPeer sWirelessPeers[];
extern WirelessRandom sWirelessRandom;
extern WirelessState sWirelessState;
extern WirelessTextSprite sWirelessTextSprites[];

#endif
