/* Shared state of ov109_state: structures used by several source files. */
#ifndef OV109_STATE_H
#define OV109_STATE_H

#include "m2c.h"

/* graphics and icons of one facility position */
typedef struct FacilityGfx {
    u8 pad_0[0xC];
    void *gaugeIcon;
    void *waitCountIcon;
} FacilityGfx;

/* icon entry of the ship screen */
typedef struct ShipListIcon {
    void *ships;
    void *ana;
    struct ShipIconSprite *icon;
    u32 : 4;
    u32 state : 4;
    u32 frame : 16;
    u32 : 8;
} ShipListIcon;

/* palette of a unit list icon */
typedef struct ShipUnitPalette {
    s32 pal;
} ShipUnitPalette;

/* background map buffer of the ship screen */
typedef struct ShipScreenMap {
    void *unk_0;
    void *unk_4;
} ShipScreenMap;

/* state of the ship interior screen (0x3E8 bytes) */
typedef struct ShipScreen {
    union {
        u32 bits_0;
        struct {
            u32 unitInfoShown : 1;
            u32 : 1;
            u32 listShown : 1;
            u32 : 2;
            u32 confirmShown : 1;
            u32 : 1;
            u32 costShown : 1;
            u32 gaugeShown : 1;
            u32 godHouseShown : 1;
            u32 : 1;
            u32 exitFade : 2;
            u32 nation : 4;
            u32 unk_0_17 : 5;
            u32 listScroll : 5;
            u32 listCount : 5;
        };
    };
    union {
        s32 bits_4;
        struct {
            u32 state : 5;
            u32 animState : 5;
            u32 pressedKind : 5;
            u32 pressedAnim : 4;
            u32 selectedPos : 4;
            u32 selectedListUnit : 4;
            u32 shakeFrames : 4;
            u32 : 1;
        };
    };
    u16 usedTileCount;
    u16 messagePalette;
    u16 pressedIcon;
    u16 animTimer;
    u16 repeatWait;
    u8 pad_12[0x2];
    s32 frame;
    s32 iconObjData;
    void *unk_1C[3];
    void *iconObjData2;
    void *iconObjData3;
    u8 pendingFacility;
    u8 selectedFacility;
    u8 selectedListIndex;
    u8 selectedUnitId;
    u8 selectedCount;
    u8 pad_35[0x1];
    union {
        s16 cost;
        u16 cost_u16;
    };
    s32 costNumber;
    union {
        u8 icons_arr[0x10];
        struct {
            s32 icons;
            u8 touchIcons[4];
            void *touchIconData;
            s32 *touchIcon;
        };
    };
    union {
        struct {
            FacilityGfx facilityGfx[0x10];
            u8 pad_18C_0[0x158];
            ShipUnitPalette unk_2E4[0x10];
        };
        struct {
            u8 pad_4C_1[0xA0];
            ShipListIcon listIcons[0x20];
            u8 pad_2EC_1[0x60];
            u8 iconPalette_arr[0x10];
            s32 boardPalette;
            void *boardPaletteSel;
            u32 entryCount;
            u32 entryIds_arr[9];
        };
        struct {
            u8 pad_4C_2[0x300];
            u8 iconPalette;
            u8 pad_34D_2[0x1];
            u8 mapDirtyA : 1;
            u8 : 7;
            u8 pad_34F_2[0x1];
            ShipScreenMap mapBufferA_arr[2];
            u8 pad_360_2[0x4];
            u32 entryCount_arr[1];
            s32 entryIds[8];
        };
        struct {
            u8 pad_4C_3[0x304];
            void *mapBufferA_arr_[4];
        };
        struct {
            u8 pad_4C_4[0x304];
            u16 *mapBufferA;
            u8 cnt;
            u8 pad_355_4[0x1];
            u8 mapDirtyB : 1;
            u8 : 7;
            u8 pad_357_4[0x1];
            void *mapBufferB;
        };
    };
    u8 pad_3A4[0x4];
    union {
        s32 entryDisabled_arr[0x10];
        u32 entryDisabled[9];
    };
} ShipScreen;

/* icon object of the ship screen */
typedef struct ShipIconSprite {
    s32 unk_0;
    s32 unk_4;
    s8 unk_8;
    s8 unk_9;
    u8 pad_A[0x1];
    s8 unk_B;
    u32 unk_C;
    u8 pad_10[0x1A];
    u16 unk_2A;
    u8 pad_2C[0x4];
    u16 unk_30;
    u8 pad_32[0x4];
    u16 unk_36;
    u8 pad_38[0x7];
    u8 unk_3F;
    u8 pad_40[0x4];
    u16 unk_44;
    u16 unk_46;
    u8 pad_48[0x6];
    s16 unk_4E;
    u8 pad_50[0x22];
    u16 unk_72;
    s32 unk_74;
} ShipIconSprite;

/* shared globals */
extern ShipScreen *gShipScreen;

#endif
