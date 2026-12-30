/* Shared state of game_state: structures used by several source files. */
#ifndef GAME_STATE_H
#define GAME_STATE_H

#include "m2c.h"
#include "ov120_state.h"

/* item number and quantity */
typedef struct ItemSlot {
    u16 itemId : 9;
    u16 quantity : 7;
} ItemSlot;

/* facility built in the ship */
typedef struct FacilitySlot {
    union {
        u32 bits_0;
        struct {
            u32 state : 4;
            u32 position : 4;
            u32 : 5;
            u32 godBeastType : 4;
            u32 queuedUnits : 4;
            u32 changed : 1;
            u32 : 10;
        };
    };
    union {
        s32 progress_s32;
        struct {
            u16 progress;
            u16 duration;
        };
        struct {
            s16 progress_s16;
            s16 duration_s16;
        };
    };
} FacilitySlot;

/* hook candidate of the ship */
typedef struct HookChoice {
    u8 hookUnitNo : 7;
    u8 occupied : 1;
} HookChoice;

/* AI logic and unit limit per unit type */
typedef struct UnitTypeSetting {
    u16 logicNo : 8;
    u16 extraLogic : 1;
    u16 maxUnits : 5;
    u16 : 2;
} UnitTypeSetting;

typedef struct Nation {
    union {
        u32 bits_0;
        struct {
            u32 unk_0_0 : 8;
            u32 itemCount : 8;
            u32 used : 1;
            u32 nameNo : 4;
            u32 unk_0_21 : 1;
            u32 shipDoorBusy : 1;
            u32 useAltShip : 1;
            u32 shipDoorState : 2;
            u32 unk_0_26 : 6;
        };
        struct {
            u16 unk_0_0_0_0 : 9;
            u16 cnt : 7;
        };
    };
    u32 nationNo : 2;
    u32 buildLogicNo : 6;
    u32 : 24;
    u8 facilityTypes[8];
    union {
        ItemSlot items[0x100];
        u8 items_arr[0x200];
    };
    union {
        u8 unk_210[0xc];
        struct {
            u32 bits_210;
            u32 levelFacility7 : 3;
            u32 levelFacility0 : 3;
            u32 levelFacility1 : 3;
            u32 levelFacility3 : 3;
            u32 levelFacility2 : 3;
            u32 levelFacility5 : 3;
            u32 : 14;
            u32 spiritMask;
        };
        struct {
            u32 gaia : 14;
            u32 trent : 14;
            u32 autoBuild : 1;
            u32 : 3;
            u8 pad_214_2[0x4];
            u32 : 8;
            u32 levelFacility4 : 1;
            u32 levelFacility6 : 1;
            u32 : 22;
        };
    };
    FacilitySlot facilities[9];
    u16 unitNos[0x25];
    union {
        u16 leaderUnitNo_arr[3];
        struct {
            u16 leaderUnitNo;
            u16 skillFlags;
        };
    };
    HookChoice hookOrder[0xc];
    union {
        UnitTypeSetting unitTypeSettings[8];
        u8 unitTypeSettings_arr[0x10];
    };
} Nation;

typedef struct Unit {
    union {
        u32 bits_0;
        struct {
            u32 active : 1;
            u32 unk_0_1 : 1;
            u32 unk_0_2 : 1;
            u32 selectMode : 3;
            u32 visible : 1;
            u32 unk_0_7 : 1;
            u32 dir : 3;
            u32 drawDir : 3;
            u32 action : 8;
            u32 dirLocked : 1;
            u32 animLocked : 1;
            u32 ignoreCollision : 1;
            u32 forcedMove : 1;
            u32 collisionType : 3;
            u32 turning : 1;
            u32 animEnded : 1;
            u32 animOnce : 1;
        };
    };
    union {
        u32 bits_4;
        struct {
            u32 sendState : 1;
            u32 sendMove : 1;
            u32 pal : 4;
            u32 shadowType : 3;
            u32 unk_4_9 : 1;
            u32 alpha : 5;
            u32 fadeAlpha : 5;
            u32 fadingOut : 1;
            u32 targetAlpha : 5;
            u32 startAlpha : 5;
            u32 : 1;
        };
    };
    union {
        u32 bits_8;
        struct {
            u32 scriptAlpha : 5;
            u32 alphaFrame : 8;
            u32 alphaFrameCount : 8;
            u32 : 1;
            u32 scriptFading : 1;
            u32 nation : 4;
            u32 unk_8_27 : 2;
            u32 isShip : 1;
            u32 : 2;
        };
    };
    union {
        u32 bits_C;
        struct {
            u32 reach : 8;
            u32 unk_C_8 : 3;
            u32 texFlip : 2;
            u32 escaping : 1;
            u32 heightMoving : 1;
            u32 fixedHeight : 1;
            u32 unk_C_16 : 2;
            u32 stackLevel : 6;
            u32 unk_C_24 : 1;
            u32 : 1;
            u32 removeOnArrival : 1;
            u32 flashFrames : 3;
            u32 : 2;
        };
    };
    struct PatternData *pattern;
    struct PatternData *patternPalette;
    union {
        u16 attackWait;
        s16 attackWait_s16;
    };
    u16 patternNo;
    u16 paletteNo;
    union {
        u16 charNo;
        s16 charNo_s16;
    };
    union {
        u8 selectOrder;
        s8 selectOrder_s8;
    };
    u8 pad_21[0x1];
    u16 attackSerial;
    u16 hitSerials[4];
    union {
        u16 bits_2C;
        struct {
            u16 isEnemy : 1;
            u16 isMine : 1;
            u16 : 14;
        };
    };
    union {
        s16 actionTimer;
        u16 actionTimer_u16;
    };
    union {
        s16 killerNo;  /* dying */
        s16 targetDir; /* turning */
    };
    u8 pad_32[0x6];
    u8 unitNo;
    u8 animNo;
    u8 targetNo;
    u8 pad_3B[0x1];
    s32 unk_3C;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 height;
    s32 heightTarget;
    union {
        u16 heightFrames;
        s16 heightFrames_s16;
    };
    u8 pad_56[0x2];
    s32 destPosX;
    s32 destPosZ;
    s8 cellX;
    s8 cellY;
    s8 prevCellX;
    s8 prevCellY;
    s8 startCellX;
    s8 startCellY;
    union {
        s8 destX;
        u8 destX_u8;
    };
    union {
        s8 destY;
        u8 destY_u8;
    };
    u8 pad_68[0x4];
    u32 levelMask;
    s32 cellLevelMask;
    s16 screenX;
    s16 screenY;
    s32 screenZ;
    struct AreaMapIcon *areaMapIcon;
    u8 mapIconNo;
    u8 unk_81;
    u8 pad_82[0x2];
    struct UnitIcon *statusIcon;
    u16 texWidth;
    union {
        s16 texHeight;
        u16 texHeight_u16;
    };
    union {
        s16 drawOffsetX;
        u16 drawOffsetX_u16;
    };
    union {
        s16 drawOffsetY;
        u16 drawOffsetY_u16;
    };
    u16 spriteAngle;
    u8 pad_92[0x2];
    s32 scale;
    union {
        s16 texSizeS; /* sprite */
        s16 angleY;   /* ship model */
    };
    s16 texSizeT;
    union {
        u16 moveSpeed;
        s16 moveSpeed_s16;
    };
    s16 gaugeOffset;
    struct ShipPartModel *chainModel;
    struct ShipPartModel *anchorModel;
    u16 hookX : 7;
    u16 hookY : 7;
    u16 anchorState : 2;
    union {
        u8 bits_AA;
        struct {
            u8 anchorFrames : 7;
            u8 sendAnchor : 1;
        };
    };
    s8 hookNo;
    struct ShipModel *gfxBuffer;
    s32 gfxBufferSize;
    s32 tex;
    s32 nextTex;
    s32 paletteAddr;
    s32 ownPaletteAddr;
    u32 route;
    union {
        u16 routeLength;
        s16 routeLength_s16;
    };
    union {
        u16 pictureNo;
        s16 pictureNo_s16;
    };
    union {
        u8 considerType_arr[0xc];
        struct {
            u16 considerType;
            u16 considerX;
            u8 orderType;
            s8 orderTarget;
            s8 orderX;
            s8 orderY;
            u16 attackSlot;
            u16 attackId;
        };
        struct {
            s8 considerType_s8;
            s8 considerTarget;
            s8 considerX_s8;
            s8 considerY;
        };
        u8 considerType_u8;
    };
    u16 statusNo;
    u8 pad_DA[0x2];
    u16 statusIconNo;
    u8 pad_DE[0x2];
    u32 effectFlags;
    struct AttackOrder *attackParam;
    struct UnitStatus *status;
    struct UnitParamView *param;
    struct Unit *next;
    union {
        u16 animPattern;
        s16 animPattern_s16;
    };
    union {
        u16 animFrame;
        s16 animFrame_s16;
    };
    u16 unk_F8;
    u16 animTimer;
    u16 unk_FC;
    u16 nextTexSizeS;
    union {
        void *unk_100_arr[4];
        struct {
            u16 unk_100;
            u16 nextTexWidth;
            u16 unk_104;
            s16 nextDrawOffsetX;
            s16 unk_108;
            u8 pad_10A_1[0x2];
            s32 unk_10C;
        };
    };
} Unit;

/* animation pattern used by the unit */
typedef struct PatternData {
    u16 patternNo;
    u16 refCount : 14;
    u16 archiveType : 2;
    u32 data;
    u32 size;
    u8 pad_C[0x4];
    u32 *animData;
} PatternData;

/* icon of the unit on the area map */
typedef struct AreaMapIcon {
    u8 pad_0[0xC];
    u32 : 5;
    u32 unk_C_5 : 5;
    u32 : 22;
    u8 pad_10[0x12];
    u16 palette;
    u8 pad_24[0x1B];
    union {
        u8 iconFlags;
        struct {
            u8 : 6;
            u8 unk_3F_6 : 1;
            u8 : 1;
        };
    };
} AreaMapIcon;

/* icon shown for the unit */
typedef struct UnitIcon {
    u8 pad_0[0x3E];
    u8 : 7;
    u8 selected : 1;
} UnitIcon;

/* anchor chain model of a ship */
typedef struct ShipPartModel {
    u32 : 22;
    u32 alpha : 5;
    u32 : 5;
    u16 visible : 1;
    u16 : 15;
    u8 pad_6[0x4];
    s16 translucent;
} ShipPartModel;

/* 3D model of a ship */
typedef struct ShipModel {
    u32 : 22;
    u32 alpha : 5;
    u32 : 5;
    u8 pad_4[0x6];
    s16 translucent;
} ShipModel;

/* entry of the attack table being used */
typedef struct AttackOrder {
    u32 : 3;
    u32 mode : 4;
    u32 : 25;
} AttackOrder;

/* unit parameter entry (from its flags word) */
typedef struct UnitParamView {
    u32 : 1;
    u32 pictureNo : 9;
    u32 type : 4;
    u32 : 4;
    u32 speed : 3;
    u32 : 11;
    u16 maxHp;
    u8 reactionChance;
} UnitParamView;

typedef struct UnitStatus {
    union {
        u32 bits_0;
        struct {
            u32 used : 1;
            u32 unk_0_1 : 1;
            u32 unitId : 9;
            u32 condition : 8;
            u32 charNo : 12;
            u32 isLeader : 1;
        };
    };
    union {
        u32 bits_4;
        struct {
            u32 nation : 4;
            u32 : 1;
            u32 unavailable : 1;
            u32 placeState : 2;
            u32 logicNo : 8;
            u32 carriedResource : 3;
            u32 : 11;
            u32 selectDisabled : 1;
            u32 extraLogic : 1;
        };
    };
    union {
        u32 bits_8;
        struct {
            u32 spiritNo : 4;
            u32 pictureNo : 9;
            u32 staysWhenDead : 1;
            u32 damageImmunity : 4;
            u32 unk_8_18 : 4;
            u32 unk_8_22 : 1;
            u32 dead : 1;
            u32 unk_8_24 : 1;
            u32 slotCooldown : 5;
            u32 : 2;
        };
    };
    union {
        u8 items_arr[3];
        struct {
            u8 items;
            u8 unk_D;
            u8 unk_E;
        };
    };
    s8 attackBonus;
    union {
        u16 hp;
        s16 hp_s16;
    };
    u16 maxHp;
    union {
        u16 attackIds_arr[2];
        struct {
            u16 attackIds;
            s16 specialAttackId;
        };
        struct {
            s16 attackIds_s16;
            u16 specialAttackId_u16;
        };
    };
    union {
        s8 unk_18_arr[4];
        struct {
            u8 unk_18;
            u8 unk_19;
            u8 x;
            u8 y;
        };
        struct {
            u8 pad_18_2[0x2];
            s8 x_s8;
            s8 y_s8;
        };
    };
    union {
        u8 considerType_arr[4];
        struct {
            u8 considerType;
            s8 considerTarget;
            s8 considerX;
            s8 considerY;
        };
    };
    union {
        u8 orderType_arr[4];
        struct {
            u8 orderType;
            s8 orderTarget;
            s8 orderX;
            s8 orderY;
        };
    };
    s32 levelMaskOrWait;
    u8 dir : 3;
    u8 : 5;
    union {
        s8 unitObjNo;
        u8 unitObjNo_u8;
    };
    u8 pad_2A[0x2];
    u16 conditionTimer;
    u16 conditionGuards; /* one bit per blocked condition */
    u32 elementModifiers;
} UnitStatus;

/* pointers to all game tables and records */
typedef struct GameData {
    u8 pad_0[0x4];
    struct UnitParam *unitParams;
    struct AttackParam *attackParams;
    struct ItemTable *items;
    struct ConditionTable *conditions;
    void *spiritSkills;
    u8 *facilityParams;
    u32 unitParamCount;
    u32 heroIdLimit;
    struct UnitStatus *units;
    struct Nation *nations;
    struct SaveWork *save;
    struct BattleResult *result;
} GameData;

/* status condition entry */
typedef struct ConditionParam {
    u32 duration : 9;
    u32 : 2;
    u32 cannotMove : 1;
    u32 damageRate : 5;
    u32 cannotAct : 1;
    u32 effectClass : 5;
    u32 : 9;
} ConditionParam;

/* status condition table */
typedef struct ConditionTable {
    u32 : 11;
    u32 flag : 1;
    u32 : 6;
    u32 kind : 5;
    u32 unk_0_23 : 3;
    u32 unk_0_26 : 6;
    u8 pad_4[0x4];
    union {
        ConditionParam entries[1];
        struct {
            u32 : 18;
            u32 effectClass : 5;
            u32 : 9;
        };
    };
} ConditionTable;

/* encyclopedia entry */
typedef struct EncyclopediaEntry {
    u16 unk_0_0 : 1;
    u16 unk_0_1 : 1;
    u16 idx : 10;
    u16 unk_0_12 : 4;
} EncyclopediaEntry;

/* made, lost and killed counters per unit */
typedef struct UnitRecord {
    u32 madeCount : 10;
    u32 lostCount : 10;
    u32 killCount : 10;
    u32 : 2;
} UnitRecord;

/* saved records and options */
typedef struct SaveWork {
    union {
        FreeBattleRecordResult unk_0[0xd3];
        struct {
            u32 act : 1;
            u32 flag : 1;
            u32 unk_0_2_0_2 : 10;
            u32 unk_0_12 : 10;
            u32 unk_0_22 : 10;
            u32 unk_4;
            u8 pad_8_1[0x4];
            u32 bits_C;
            u32 unk_10_0 : 14;
            u32 unk_10_14 : 8;
            u32 key : 8;
            u32 memo : 1;
            u32 : 1;
            u8 pad_14_1[0xAB4];
            u8 encyclopedia[0x1e0];
            u8 pad_CA8_1[0x24];
            u8 unitRecords[0x3c0];
        };
        struct {
            u16 act_0_0 : 1;
            u16 flag_0_1 : 1;
            u16 unk_0_2 : 8;
            u16 unk_0_10 : 6;
            u8 pad_2_2[0xA];
            u32 unk_C_0 : 14;
            u32 unk_C_14 : 14;
            u32 : 3;
            u32 flag_C_31 : 1;
            u8 pad_10_2[0xAB8];
            EncyclopediaEntry encyclopedia_arr[0xf0];
            u8 pad_CA8_2[0x24];
            UnitRecord unitRecords_arr[1];
        };
    };
    union {
        u32 options;
        struct {
            u32 gameSpeed : 3;
            u32 seVolume : 3;
            u32 bgmVolume : 3;
            u32 soundMode : 4;
            u32 helpMessageMax : 8;
            u32 lim : 8;
            u32 sel : 2;
            u32 : 1;
        };
    };
    u32 freeBattleBits[1];
    u8 pad_1094[0x4];
    u32 unk_1098;
} SaveWork;

/* statistics of the battle */
typedef struct BattleResult {
    u32 : 2;
    u32 lossPoints : 10;
    u32 killPoints : 10;
    u32 unitsMade : 10;
    u32 missionTime;
    u8 pad_8[0x4];
    u32 trentCount : 14;
    u32 gaiaCount : 14;
    u32 : 1;
    u32 enemyShipDestroyed : 1;
    u32 enemyHeroDefeated : 1;
    u32 : 1;
    u32 damageTotal : 14;
    u32 : 18;
} BattleResult;

/* unit parameter table */
typedef struct UnitParam {
    u32 : 18;
    u32 unk_0_18 : 3;
    u32 unk_0_21 : 3;
    u32 : 8;
    u8 pad_4[0x3];
    u8 unk_7_0 : 3;
    u8 : 5;
    union {
        struct {
            u32 isShip : 1;
            u32 pictureNo : 9;
            u32 type : 4;
            u32 : 7;
            u32 unk_8_21 : 3;
            u32 logicNo : 8;
        };
        struct {
            u8 bits_8;
            u8 pad_9_1[0x1];
            u8 unk_A;
        };
    };
    u16 maxHp;
    u8 reactionChance;
    u8 pad_F[0x1];
    union {
        u16 attackIds_arr[2];
        u16 attackIds;
    };
    u8 pad_14[0x1];
    u8 trentCost;
    u8 traitId;
    u8 heroSkillNo;
    u8 pad_18[0x8];
} UnitParam;

/* unit parameter entry (from its flags word) */
typedef struct UnitParamEntry {
    u32 : 1;
    u32 pictureNo : 9;
    u32 type : 4;
    u32 : 4;
    u32 unk_0_18 : 3;
    u32 : 11;
    u16 unk_4;
    u8 pad_6[0x1];
    u8 unk_7_0 : 3;
    u8 : 5;
    u16 unk_8;
    u8 pad_A[0x3];
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;
    u8 pad_10[0x10];
} UnitParamEntry;

/* attack parameter table */
typedef struct AttackParam {
    u8 pad_0[0x8];
    u32 targetSide : 3;
    u32 : 4;
    u32 hitCount : 4;
    u32 : 8;
    u32 attackKind : 3;
    u32 : 1;
    u32 range : 4;
    u32 : 2;
    u32 targetMode : 3;
    union {
        u32 bits_C;
        struct {
            u32 effectType : 6;
            u32 : 9;
            u32 effectNo : 8;
            u32 power : 9;
        };
    };
    u32 : 18;
    u32 chance : 7;
    u32 hitMark : 7;
} AttackParam;

/* attack parameter entry seen from offset 0x14 */
typedef struct AttackParamNext {
    u32 unk_0_0 : 8;
    u32 : 24;
    u8 pad_4[0x10];
} AttackParamNext;

/* attack parameter entry */
typedef struct AttackParamEntry {
    u32 targetSide : 3;
    u32 : 19;
    u32 fix : 1;
    u32 : 9;
    u32 effectType : 6;
    u32 rate : 7;
    u32 : 10;
    u32 power : 9;
    u8 pad_8[0xC];
} AttackParamEntry;

/* item table entry */
typedef struct ItemParam {
    u32 slot : 3;
    u32 : 29;
    u8 pad_4[0x4];
} ItemParam;

/* equipment and item table */
typedef struct ItemTable {
    u32 : 3;
    u32 bonusKind : 3;
    u32 bonusValue : 12;
    u32 penaltyKind : 3;
    u32 penaltyValue : 11;
    u16 mask;
    u16 bits;
    ItemParam entries[1];
} ItemTable;

/* vblank counter and work pointers */
typedef struct LowLevelWorkPtrs {
    u16 vblankCount;
    u8 pad_2[0x2];
    struct BattleStateView *battle;
    struct LowLevelWork *lowLevel;
} LowLevelWorkPtrs;

/* BattleState seen by the low level code */
typedef struct BattleStateView {
    s32 linkOk;
    u32 : 2;
    u32 workLoaded : 1;
    u32 : 1;
    u32 unk_4_4 : 10;
    u32 : 4;
    u32 gameTimeStopped : 1;
    u32 unk_4_19 : 1;
    u32 : 12;
    u32 : 8;
    u32 vsResult : 3;
    u32 : 21;
    u8 pad_C[0x4];
    u32 : 29;
    u32 isMultiplayer : 1;
    u32 : 2;
    u8 pad_14[0xBC];
    u32 : 12;
    u32 missionTimerOn : 1;
    u32 : 19;
    u32 : 16;
    u32 scenarioTimerOn : 1;
    u32 : 15;
    u8 pad_D8[0x4];
    u32 scenarioTimer;
    u8 pad_E0[0xC0];
    u32 playTime;
    s32 frame;
} BattleStateView;

/* low level work (input, OAM, palettes) */
typedef struct LowLevelWork {
    union {
        u8 unk_0[0xaf4];
        struct {
            u8 pad_0_1[0x20];
            u8 touchPoint[4];
            u16 touch;
            u16 touchValidity;
            u8 savedTouch[8];
            u8 pad_30_1[0x10C];
            u32 touchHeld;
            u32 touchChanged;
            u16 touchReleaseTimer;
        };
    };
    u32 frameStep;
    u32 stepRemainder;
} LowLevelWork;

/* item dropped on the map */
typedef struct DropItem {
    u32 itemNo : 8;
    u32 : 23;
    u32 present : 1;
} DropItem;

/* wireless level icon of one screen */
typedef struct WirelessIcon {
    union {
        u16 paletteNo;
        s16 paletteNo_s16;
    };
    u16 charNo;
    u16 charAllocated : 1;
    u16 paletteAllocated : 1;
    u16 : 14;
    u8 pad_6[0x2];
    struct WirelessIconSprite *sprite;
    u8 pad_C[0xC];
} WirelessIcon;

/* VRAM state of the wireless icon */
typedef struct WirelessIconVram {
    s16 vram;
    u16 used : 1;
    u16 : 15;
    u8 pad_4[0x14];
} WirelessIconVram;

/* whole battle state (0x7B0 bytes) */
typedef struct BattleState {
    s32 linkOk;
    union {
        s32 bits_4;
        struct {
            u32 afterBattleLocked : 1;
            u32 : 1;
            u32 workLoaded : 1;
            u32 unk_4_3 : 1;
            u32 unk_4_4 : 10;
            u32 peerReady : 1;
            u32 enteringShip : 1;
            u32 unk_4_16 : 1;
            u32 godBeastCalling : 1;
            u32 gameTimeStopped : 1;
            u32 : 1;
            u32 requestedScreen : 7;
            u32 godBeastNo : 4;
            u32 : 1;
        };
    };
    union {
        s32 bits_8;
        struct {
            u32 godBeastShip : 7;
            u32 effectUpdateBusy : 1;
            u32 vsResult : 3;
            u32 winCount : 12;
            u32 : 9;
        };
    };
    union {
        s32 bits_C;
        struct {
            u32 loseCount : 12;
            u32 drawCount : 12;
            u32 saveKind : 2;
            u32 afterBattleCommand : 3;
            u32 afterBattleChoice : 3;
        };
    };
    union {
        s32 bits_10;
        struct {
            u32 linkError : 1;
            u32 afterBattleChosen : 1;
            u32 vsPhase : 4;
            u32 touchMode : 4;
            u32 closeDelay : 8;
            u32 selectedUnit : 8;
            u32 skipObjBitMap : 1;
            u32 unk_10_27 : 1;
            u32 isChild : 1;
            u32 isMultiplayer : 1;
            u32 : 1;
            u32 unk_10_31 : 1;
        };
    };
    union {
        s32 bits_14;
        struct {
            u32 unk_14_0 : 1;
            u32 mode : 2;
            u32 : 1;
            u32 unk_14_4 : 1;
            u32 unk_14_5 : 1;
            u32 : 1;
            u32 flag : 1;
            u32 myNation : 4;
            u32 : 1;
            u32 cameraLocked : 1;
            u32 unk_14_14 : 1;
            u32 uiRebuildRequest : 5;
            u32 unk_14_20 : 1;
            u32 titleNameNo : 10;
            u32 : 1;
        };
    };
    union {
        s32 bits_18;
        struct {
            u32 fadedInScreens : 2;
            u32 : 7;
            u32 inputMode : 8;
            u32 : 1;
            u32 selectedChoice : 2;
            u32 : 12;
        };
    };
    union {
        s32 bits_1C;
        struct {
            u32 : 9;
            u32 effectTexLoaded : 1;
            u32 unk_1C_10 : 1;
            u32 bit : 1;
            u32 flyArmCount : 8;
            u32 bgmPending : 1;
            u32 pendingBgm : 8;
            u32 mapScrolling : 1;
            u32 cam : 1;
            u32 : 1;
        };
    };
    union {
        s32 bits_20;
        struct {
            u32 compassDir : 3;
            u32 nikoIconPalette : 4;
            u32 fogDisabled : 1;
            u32 moviePlaying : 4;
            u32 inShip : 1;
            u32 tutorialMode : 1;
            u32 tutorialTouched : 1;
            u32 unk_20_15 : 1;
            u32 eventUnitsFadeIn : 1;
            u32 missionOverShown : 1;
            u32 texAnimSpeed : 8;
            u32 unitLogicLoaded : 1;
            u32 unitLogicSet : 1;
            u32 savedCameraLocked : 1;
            u32 : 3;
        };
    };
    union {
        s32 bits_24;
        struct {
            u32 savedBgm : 8;
            u32 eventRunning : 1;
            u32 unk_24_9 : 4;
            u32 : 19;
        };
    };
    s32 screenArg;
    s32 screenArg2;
    u32 flags;
    s32 messageNo;
    s16 scenarioNo;
    union {
        s16 nextScenarioNo;
        u16 nextScenarioNo_u16;
    };
    union {
        s16 eventTimer;
        u16 eventTimer_u16;
    };
    u8 pad_3E[0x2];
    s32 scriptVar0;
    s32 scriptVar1;
    s32 scriptVar2;
    s32 scriptVar3;
    s32 scriptVar4;
    s32 scriptVar5;
    s32 scriptVar6;
    s32 scriptVar7;
    s32 scriptVar8;
    s32 scriptVar9;
    s32 scriptVar10;
    s32 aiMinSameTypeUnits;
    s32 aiMinUnitsForType5;
    s32 aiMaxUnitsForType6;
    s32 aiMinTotalUnits;
    s32 wanderMinX;
    s32 wanderRangeX;
    s32 wanderMinY;
    s32 wanderRangeY;
    union {
        s32 scriptFlags;
        struct {
            u32 : 23;
            u32 unk_8C_23 : 1;
            u32 : 8;
        };
    };
    s32 storyProgress;
    s32 scriptTime0;
    s32 scriptTime1;
    s32 scriptTime2;
    s32 unk_A0;
    s32 unk_A4;
    s32 unk_A8;
    s32 unk_AC;
    s32 unk_B0;
    s32 unk_B4;
    u8 pad_B8[0x8];
    union {
        s16 deathCheckNo;
        u16 deathCheckNo_u16;
    };
    union {
        s16 deathCharNo;
        u16 deathCharNo_u16;
    };
    union {
        s16 deathCount;
        u16 deathCount_u16;
    };
    u16 shakeTimer;
    union {
        s32 bits_C8;
        struct {
            u32 scriptEnded : 1;
            u32 isFreeBattle : 1;
            u32 : 30;
        };
    };
    s32 scriptFrames;
    union {
        s32 eventFlags;
        struct {
            u32 scriptRequest : 5;
            u32 flag_D0_5 : 1;
            u32 eventUnitMode : 3;
            u32 shaking : 1;
            u32 : 1;
            u32 hideHpBars : 1;
            u32 : 1;
            u32 mode_D0_13 : 4;
            u32 : 15;
        };
    };
    union {
        u32 bits_D4;
        struct {
            u32 step : 16;
            u32 : 1;
            u32 shipSelectDisabled : 1;
            u32 showRaceIcons : 1;
            u32 defeatTextNo : 10;
            u32 : 3;
        };
    };
    union {
        s32 bits_D8;
        struct {
            u32 victoryTextNo : 10;
            u32 scriptRequestArg : 8;
            u32 isAlternateDifficulty : 1;
            u32 sel : 2;
            u32 : 11;
        };
    };
    s32 scenarioTimer;
    s32 timeLimit;
    DropItem dropItems[3];
    union {
        u8 victoryMesNos[0xc];
        struct {
            u16 victoryMesNos_arr[2];
            u16 defeatMesNos[4];
        };
    };
    void *godBeastCallback;
    union {
        u8 *buildTables[4];
        void *buildTables_arr[4];
        void *buildTables_arr_[4];
    };
    struct CompassIcon *compassIcon;
    u8 pad_114[0x2];
    u16 attackCounter;
    u32 tintMode : 2;
    u32 backAlpha : 5;
    u32 backAlphaTarget : 5;
    u32 tintColorFrame : 12;
    u32 : 8;
    u32 tintColorFrames : 12;
    u32 tintAlphaFrame : 12;
    u32 : 8;
    u32 tintAlphaFrames : 12;
    u32 : 20;
    s8 tintAlpha;
    union {
        s8 tintAlphaTarget;
        u8 tintAlphaTarget_u8;
    };
    union {
        u16 tintColor;
        struct {
            u16 tintRed : 5;
            u16 tintGreen : 5;
            u16 tintBlue : 5;
            u16 unk_126_15 : 1;
        };
    };
    union {
        u16 tintColorTarget;
        struct {
            u16 tintRedTarget : 5;
            u16 tintGreenTarget : 5;
            u16 tintBlueTarget : 5;
            u16 : 1;
        };
    };
    u8 pad_12A[0x2];
    s32 iconObjData0;
    void *iconObjData1;
    void *iconObjData3;
    void *nikoIconGfx;
    struct DeletedChar *deletedChars;
    u8 pad_140[0x60];
    s32 playTime;
    u32 frame;
    s8 routeUnit;
    u8 pad_1A9[0x3];
    struct SetupEvent *setupEvents;
    void *touchedUnitNode;
    union {
        s32 cameraTargetX_arr[3];
        u8 cameraTargetX_arr_[0xc];
        struct {
            s32 cameraTargetX;
            s32 cameraTargetY;
            s32 cameraTargetZ;
        };
    };
    union {
        u8 cameraDestX_arr[0xc];
        struct {
            s32 cameraDestX;
            s32 cameraDestY;
            s32 cameraDestZ;
        };
    };
    s32 cameraMoveFrames;
    struct CameraUnit *cameraUnit;
    s16 mapMinX;
    s16 mapMinZ;
    s16 mapMaxX;
    s16 mapMaxZ;
    s8 battleBalance;
    union {
        u8 selectedNation;
        s8 selectedNation_s8;
    };
    u8 pad_1DE[0x2];
    union {
        s32 cameraYaw_arr[3];
        struct {
            s32 cameraYaw;
            s32 cameraPitch;
            s32 cameraDistance;
        };
    };
    struct HpNumberSprite *hpNumber;
    struct UnitInfoSprite *unitInfoNumber;
    struct TrentIconSprite *trentIcon;
    struct GaiaIconSprite *gaiaIcon;
    s32 timerNumber;
    u32 shownTrent;
    s32 shownGaia;
    s32 gameTimeCount;
    s32 yawTarget;
    s32 yawFrames;
    s32 pitchTarget;
    s32 pitchFrames;
    s32 distanceTarget;
    s32 distanceFrames;
    s32 savedCameraUnit;
    union {
        s32 savedYaw_arr[3];
        struct {
            s32 savedYaw;
            s32 savedPitch;
            s32 savedDistance;
        };
    };
    union {
        s32 savedCameraPos[3];
        u8 savedCameraPos_arr[0xc];
    };
    union {
        struct PatternRes *patternList_ptr;
        u8 patternList[1];
    };
    union {
        struct PatternPaletteRes *patternPaletteList_ptr;
        u8 patternPaletteList[1];
    };
    struct FlyArmRes *flyArmData;
    struct KageObj *hitMarkModel;
    struct FlyArmNode *flyArms;
    u32 *flyArmPath;
    union {
        s16 mapNo;
        u16 mapNo_u16;
    };
    u16 recoveryTimer;
    u16 shipTimer;
    u16 linkLostFrames;
    struct FlagIconSprite *flagIcon;
    s32 gameOverPalette;
    void *trsCommands;
    u32 trsCommandCount;
    struct TexBlock *texBlocks;
    struct TexDeleteNode *texDeleteList;
    s32 texTransfers;
    s32 flagPosX;
    s32 flagPosY;
    s32 flagPosZ;
    struct PathNode *pathNodes;
    struct PathNode *pathNodes2;
    struct TerrainModelData *terrainModel;
    struct ModelInstance *currentModel;
    s32 unk_298;
    union {
        u8 mtx[0x5c];
        struct {
            u8 pad_29C_1[0x30];
            struct PlacedModelNode *modelList;
            struct ModelType *modelTypes;
            s16 unk_2D4;
            s16 unk_2D6;
            u32 *moveGrid;
            u16 pathNodeCount;
            u8 pad_2DE_1[0x2];
            u8 *terrainGrid;
            u32 terrainGridSize;
            u8 pad_2E8_1[0x4];
            void *baseTerrainGrid;
            struct KageObj *mapObjects;
            u16 pathNodeCount2;
        };
    };
    union {
        u8 cameraPosX_arr[0x16c];
        struct {
            s32 cameraPosX_arr_[3];
            u8 pad_304_1[0x8];
            u8 viewMtx[0x30];
            u8 inverseViewMtx[0x30];
            u8 pad_36C_1[0x20];
            u8 unk_38C[1];
            u8 pad_38D_1[0x1F];
            s32 unk_3AC;
            s32 unk_3B0;
            s32 unk_3B4;
            s32 polygonCount;
            u8 clr[0x60];
            s32 unk_41C;
            s32 unk_420;
            s32 triVertexCount;
            s32 cutModelMtx;
            s32 unk_42C;
            s32 unk_430;
            s32 bits_434;
            s16 cursorX;
            s16 cursorY;
            s16 cursorColor;
            u8 pad_43E_1[0x2];
            s32 bits_440;
            s16 cursor2X;
            s16 cursor2Y;
            s16 cursor2Color;
            u8 pad_44A_1[0xE];
            s16 touchCellX;
            s16 touchCellY;
            s32 touchHeight;
            s32 touchNearestZ;
        };
        struct {
            s32 cameraPosX;
            s32 cameraPosY;
            s32 cameraPosZ;
            u8 pad_304_2[0x130];
            u32 cursorType : 2;
            u32 cursorTime : 16;
            u32 : 14;
            u16 cursorX_u16;
            u16 cursorY_u16;
            u16 cursorColor_u16;
            u8 pad_43E_2[0x2];
            u32 cursor2Type : 2;
            u32 cursor2Time : 16;
            u32 : 14;
        };
    };
    s32 shadowPulse;
    u8 pad_468[0x4];
    void *rectCanvas;
    u8 pad_470[0x4];
    union {
        struct {
            WirelessIcon wirelessIcons_arr[1];
            s16 unk_48C;
            s16 unk_48E;
            u16 unk_490_0 : 1;
            u16 unk_490_1 : 1;
            u16 : 14;
            u8 pad_492_0[0xA];
            s32 projectionDistance;
            s32 unk_4A0;
            u16 clearColor;
            u16 shipTick;
            u8 pad_4A8_0[0x4];
            s32 drawOrder;
            s32 texPaletteTransfers;
            struct ExtObjPaletteTransfer *extObjPaletteTransfers;
            struct ExtBgPaletteTransfer *extBgPaletteTransfers;
            struct ObjPaletteTransfer *objPaletteTransfers;
            s32 *trsBuffer;
            u8 *trsData;
            void *flyArmTrsList;
            struct EtcTrsNode *etcTrsList;
            s32 trsOffset;
            void *faceGfx;
        };
        struct {
            s16 wirelessIcons;
            WirelessIconVram wirelessIconVram_arr[4];
        };
        struct {
            u8 pad_474_2[0x2];
            s16 wirelessIconVram;
            u16 unk_478_0 : 1;
            u16 unk_478_1 : 1;
            u16 : 14;
            u8 pad_47A_2[0x6];
            u16 *map;
            void *subBgVram;
            s16 *subBgPalette;
            u8 pad_48C_2[0x18];
            s16 clearColor_s16;
        };
    };
    struct ObjectGfx *objectGfx;
    union {
        s32 statusPalettes_arr[3];
        struct {
            s32 statusPalettes;
            s32 unk_4E0;
            s32 unk_4E4;
        };
    };
    u8 pad_4E8[0x10];
    void *sightMask;
    s16 rectStartX;
    s16 rectStartY;
    s16 rectEndX;
    s16 rectEndY;
    u32 rectState : 2;
    u32 : 30;
    void *auraMap;
    void *auraMap2;
    u8 pad_510[0x170];
    s32 *fogMapData;
    s32 *sightMaskData;
    void *fogMask;
    union {
        u8 fogMaskStored;
        s8 fogMaskStored_s8;
    };
    u8 freeBattleScenarioNo;
    u8 pad_68E[0x2];
    s32 storedGameData;
    s32 storedGameDataSize;
    u8 scriptThread[0xc0];
    s32 activeScriptStack;
    void *scriptStack;
    union {
        s32 scriptThreadFlags;
        struct {
            u32 scriptAwake : 1;
            u32 : 31;
        };
    };
    void *stockNations;
    void *stockUnits;
    union {
        s32 bits_76C;
        struct {
            u32 stockUnitCount : 8;
            u32 : 24;
        };
    };
    void *retryData;
    s32 retryDataSize;
    struct EffectRequest *effectQueue;
    s32 spiritLevelTable;
    s8 spiritLevelCount;
    u8 pad_781[0x3];
    void *unk_784;
    u8 unk_788;
    u8 unk_789;
    u8 unk_78A;
    u8 unk_78B;
    union {
        s32 icons_arr_[4];
        struct {
            s32 icons;
            s32 touchIcon;
            s32 cameraIcon;
            s32 unk_798;
        };
        struct {
            u8 icons_arr[4];
            u8 touchIcon_arr[4];
            u8 cameraIcon_arr[4];
        };
    };
    struct StaticSprite *staticSprites;
    u8 pad_7A0[0x4];
    struct ColorRoll *colorRolls;
    union {
        s32 bits_7A8;
        struct {
            u32 roll : 1;
            u32 : 2;
            u32 shownWirelessLevel : 3;
            u32 : 26;
        };
    };
    union {
        u16 mapOnBottomScreen;
        s16 mapOnBottomScreen_s16;
    };
    u8 pad_7AE[0x2];
} BattleState;

/* compass icon object */
typedef struct CompassIcon {
    u8 pad_0[0x3E];
    u8 unk_3E;
    u8 pad_3F[0x39];
    void *unk_78;
} CompassIcon;

/* range of sprite characters waiting to be freed */
typedef struct DeletedChar {
    u32 start : 10;
    u32 bank : 1;
    u32 count : 10;
    u32 : 11;
    struct DeletedChar *next;
} DeletedChar;

/* queued setup event */
typedef struct SetupEvent {
    u16 unk_0;
    u16 unk_2_0 : 14;
    u16 unk_2_14 : 2;
    struct SetupEvent *next;
} SetupEvent;

/* view of the Unit followed by the camera */
typedef struct CameraUnit {
    u32 active : 1;
    u32 : 31;
    u8 pad_4[0x1A];
    u16 charNo;
    u8 pad_20[0x20];
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 height;
} CameraUnit;

/* sprite of the displayed HP number */
typedef struct HpNumberSprite {
    s16 x;
    s16 y;
} HpNumberSprite;

/* sprite of the displayed unit value */
typedef struct UnitInfoSprite {
    s32 unk_0;
    u8 pad_4[0x7];
    u8 unk_B;
    u32 unk_C;
    u8 pad_10[0x2E];
    u8 unk_3E;
    u8 pad_3F[0x2D];
    void *unk_6C;
    u8 pad_70[0x2];
    u16 unk_72;
} UnitInfoSprite;

/* sprite of the trent counter */
typedef struct TrentIconSprite {
    s16 x;
    s16 y;
    u8 pad_4[0x7];
    u8 screen : 1;
    u8 : 7;
    u8 pad_C[0x4];
    u32 : 10;
    u32 offsetX : 5;
    u32 offsetY : 5;
    u32 : 12;
} TrentIconSprite;

/* sprite of the gaia counter */
typedef struct GaiaIconSprite {
    s16 x;
    s16 y;
    u8 pad_4[0x7];
    u8 screen : 1;
    u8 : 7;
    u8 pad_C[0x4];
    u32 : 10;
    u32 offsetX : 5;
    u32 offsetY : 5;
    u32 : 12;
} GaiaIconSprite;

/* loaded animation pattern (reference counted) */
typedef struct PatternRes {
    s16 patternNo;
    u16 refCount : 14;
    u16 archiveType : 2;
    s32 filePos;
    s32 unk_8;
    s32 fileData;
    s32 unk_10;
    struct PatternRes *next;
} PatternRes;

/* loaded pattern palette (reference counted) */
typedef struct PatternPaletteRes {
    u16 patternNo;
    u16 refCount : 14;
    u16 archiveType : 2;
    void *data;
    u32 size;
    struct PatternPaletteRes *next;
} PatternPaletteRes;

/* resources of one flying weapon */
typedef struct FlyArmRes {
    u8 pad_0[0x4];
    u16 patternNo;
    u16 paletteNo;
    u16 animPattern;
    u8 pad_A[0x2];
    struct FlyArmPattern *pattern;
    struct KagePalette *palette;
    s32 unk_14;
    s32 unk_18;
    u8 pad_1C[0x60];
} FlyArmRes;

/* pattern of a flying weapon */
typedef struct FlyArmPattern {
    u8 pad_0[0x2];
    u16 refCount : 14;
    u16 : 2;
    u8 pad_4[0xC];
    s32 *animData;
} FlyArmPattern;

/* list node of a flying weapon */
typedef struct FlyArmNode {
    s32 unk_0;
    struct FlyArmNode *next;
    s32 unk_8;
} FlyArmNode;

/* destination flag icon */
typedef struct FlagIconSprite {
    s32 x;
    s32 y;
} FlagIconSprite;

/* block of the texture VRAM allocator */
typedef struct TexBlock {
    u8 *addr;
    u32 size : 30;
    u32 used : 1;
    u32 : 1;
    struct TexBlock *next;
} TexBlock;

/* texture waiting to be freed */
typedef struct TexDeleteNode {
    s32 texAddr;
    struct TexDeleteNode *next;
} TexDeleteNode;

/* node of the path search */
typedef struct PathNode {
    u8 x;
    u8 y;
    u8 width;
    u8 height;
    u16 parentIndex : 12;
    u16 direction : 4;
    u8 pad_6[0x2];
    s32 unk_8;
} PathNode;

/* model data of the terrain */
typedef struct TerrainModelData {
    u8 pad_0[0x8];
    u16 unk_8;
    u16 cutModelCount;
    u8 pad_C[0xC];
    u8 *cutModels;
    u8 pad_1C[0x14];
    s32 unk_30;
    s32 unk_34;
} TerrainModelData;

/* 3D model being drawn */
typedef struct ModelInstance {
    u32 : 4;
    u32 kind : 2;
    u32 unk_0_6 : 8;
    u32 unk_0_14 : 8;
    u32 : 10;
    u16 unk_4_0 : 1;
    u16 flg : 7;
    u16 : 8;
    u16 cnt;
    s16 unk_8;
    s16 unk_A;
    struct ModelInstance *next;
    struct TerrainModelData *unk_10;
    s32 scale[3];
    s32 pos[3];
    s16 rot[3];
    u8 pad_32[0x2];
    void *unk_34;
    s32 unk_38;
    void *unk_3C;
} ModelInstance;

/* list node of a placed 3D model */
typedef struct PlacedModelNode {
    u32 unk_0_0 : 4;
    u32 kind : 2;
    u32 type : 8;
    u32 unk_0_14 : 8;
    u32 : 10;
    u16 unk_4_0 : 1;
    u16 unk_4_1 : 7;
    u16 : 8;
    u8 pad_6[0x6];
    struct PlacedModelNode *next;
    struct PlacedModelData *mdl;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s16 unk_2C;
    s16 unk_2E;
    s16 unk_30;
    u8 pad_32[0x2];
    void *mats;
} PlacedModelNode;

/* model data of a placed model */
typedef struct PlacedModelData {
    u8 pad_0[0x8];
    u16 cnt;
} PlacedModelData;

/* loaded 3D model type */
typedef struct ModelType {
    u32 type : 2;
    u32 attr : 10;
    u32 : 20;
    u8 pad_4[0x4];
    u32 texAddr;
    u8 pad_C[0x8];
    struct ModelTexInfo *info;
    struct ModelType *next;
} ModelType;

/* texture and palette offsets of a model */
typedef struct ModelTexInfo {
    u8 pad_0[0x4];
    u16 texOffset;
    u16 paletteOffset;
    u8 pad_8[0x8];
    u32 *paletteAddr;
} ModelTexInfo;

/* sprite of the wireless icon */
typedef struct WirelessIconSprite {
    u8 pad_0[0xB];
    u8 unk_B;
} WirelessIconSprite;

/* queued extended sprite palette copy */
typedef struct ExtObjPaletteTransfer {
    void *src;
    void *dst;
    u32 size : 31;
    u32 flag : 1;
    struct ExtObjPaletteTransfer *next;
} ExtObjPaletteTransfer;

/* queued extended background palette copy */
typedef struct ExtBgPaletteTransfer {
    s32 src;
    s32 dst;
    u32 sizeAndFlag;
    struct ExtBgPaletteTransfer *next;
} ExtBgPaletteTransfer;

/* queued sprite palette copy */
typedef struct ObjPaletteTransfer {
    u32 src;
    u32 dst;
    u32 size : 31;
    u32 flag : 1;
    struct ObjPaletteTransfer *next;
} ObjPaletteTransfer;

/* queued wireless packet */
typedef struct EtcTrsNode {
    void *data;
    s32 size;
    struct EtcTrsNode *next;
} EtcTrsNode;

/* loaded sprite graphics and palettes */
typedef struct ObjectGfx {
    void *objData;
    void *paletteData;
    u8 paletteNos[2];
    u8 paletteCount;
    u8 pad_B[0x1];
    void *next;
} ObjectGfx;

/* queued visual effect */
typedef struct EffectRequest {
    u32 effectNo : 10;
    u32 unitNo : 7;
    u32 targetCount : 7;
    u32 hasPosition : 1;
    u32 loop : 1;
    u32 hasAttackId : 1;
    u32 : 5;
    s16 actionNo;
    s16 x;
    s16 y;
    s16 z;
    u16 attackId;
    u8 pad_E[0x2];
    s32 loopArg;
    u8 *targets;
    s32 effectKey;
    struct EffectRequest *next;
} EffectRequest;

/* sprite without animation */
typedef struct StaticSprite {
    s16 x;
    s16 y;
    s16 charNo;
    s16 charCount;
    u8 oamShape;
    u8 oamSize;
    u8 palette;
    u8 screen : 1;
    u8 unk_B_1 : 1;
    u8 type : 2;
    u8 : 1;
    u8 priority : 2;
    u8 adj : 1;
    s16 lifeTime;
    u8 pad_E[0x2];
    u32 hflip : 1;
    u32 tidx : 8;
    u32 dbl : 1;
    u32 offsetX : 5;
    u32 offsetY : 5;
    u32 : 12;
    s32 pos;
    s32 unk_18;
    u8 pad_1C[0x4];
    struct StaticSprite *next;
} StaticSprite;

/* palette color rotation */
typedef struct ColorRoll {
    u16 *dst;
    u16 *src;
    u32 firstColor : 8;
    u32 colorCount : 8;
    u32 id : 5;
    u32 : 11;
    s8 speed;
    s8 interval;
    u8 pad_E[0x2];
    struct ColorRoll *next;
} ColorRoll;

/* per screen block */
typedef struct DisplayEngine {
    u8 pad_0[0x154];
    u16 unk_154;
    u8 pad_156[0x35A];
} DisplayEngine;

/* per screen flags */
typedef struct EngineFlags {
    u32 unk_0_0 : 1;
    u32 : 31;
} EngineFlags;

/* per screen block seen from the character address */
typedef struct EngineChr {
    u8 *chr;
    u8 pad_4[0x420];
    u8 map[0x8c];
} EngineChr;

/* per screen block seen from the palette copy */
typedef struct EnginePalette {
    union {
        u8 plt[0x29a];
        struct {
            u8 pad_0_1[0x204];
            u16 pal;
        };
    };
    u16 mask;
    u8 pad_29C[0x214];
} EnginePalette;

/* per screen block seen from the sprite palette map */
typedef struct EngineObjPal {
    u8 pad_0[0x152];
    u16 objPal;
    u8 pad_154[0x35C];
} EngineObjPal;

/* per screen icon palette number */
typedef struct EngineIconPal {
    u16 pal;
    u8 pad_2[0x4AE];
} EngineIconPal;

/* low level work: input and one 0x4B0 block per screen */
typedef struct DisplayWork {
    union {
        struct {
            DisplayEngine unk_0[2];
            u8 pad_960_0[0xBC];
            u16 unk_A1C;
            u16 areaIconPalette;
            u8 pad_A20_0[0x90];
            s16 unk_AB0;
            u8 pad_AB2_0[0x42];
            s32 frameStep;
        };
        struct {
            u8 pad_0_1[0x28];
            s16 touchX;
            s16 touchY;
            u8 pad_2C_1[0x104];
            s32 touchLogIndex;
            s32 unk_134;
            u32 : 1;
            u32 cnt : 3;
            u32 : 28;
            u8 pad_13C_1[0xA];
            u16 keysPressed;
            u16 keysHeld;
            u16 touchLocked;
            u32 frameCount;
            u32 rndSeed;
            u16 mainPlaneMask;
            u8 pad_156_1[0x2];
            EngineFlags unk_158[2];
        };
        struct {
            u8 pad_0_2[0x28];
            u16 touchX_u16;
            u16 touchY_u16;
            u8 pad_2C_2[0x11E];
            s16 touchLocked_s16;
            u8 pad_14C_2[0xC];
            s32 bits_158;
            EngineChr eng[2];
        };
        struct {
            u8 pad_0_3[0x158];
            u32 vram : 1;
            u32 unk_158_1 : 1;
            u32 : 30;
            u32 *eng_15C;
            u8 *objPalette;
            u16 *oam;
            u8 pad_168_3[0x200];
            EnginePalette unk_368[2];
        };
        struct {
            u8 pad_0_4[0x4B0];
            EngineObjPal unk_4B0[2];
        };
        struct {
            u8 pad_0_5[0x568];
            u16 unk_568;
            u16 unk_56A;
            EngineIconPal slot_56C[4];
        };
        struct {
            u8 pad_0_6[0x56C];
            u16 slot;
            u8 pad_56E_6[0x2];
            u16 messagePalette;
            u8 pad_572_6[0x8E];
            s16 unk_600;
            u8 pad_602_6[0x2];
            u16 subPlaneMask;
            u8 pad_606_6[0x2];
            s32 bits_608;
            u8 pad_60C_6[0x4];
            u8 *subObjPalette;
        };
        struct {
            u8 pad_0_7[0x608];
            u32 unk_608_0 : 1;
            u32 : 31;
        };
    };
} DisplayWork;

/* upper or lower frame of a text window */
typedef struct MessagePane {
    u32 mode : 2;
    u32 : 30;
    union {
        s16 lineTiles[8];
        struct {
            u16 lineTiles_arr[7];
            u16 cnt;
        };
    };
    s16 x;
    s16 y;
    s16 width;
    s16 height;
} MessagePane;

/* portrait shown in a text window */
typedef struct MessageFace {
    u32 active : 1;
    u32 show : 1;
    u32 faceNo : 8;
    u32 palette : 8;
    u32 paletteCount : 2;
    u32 : 12;
    void *charData;
    void *paletteData;
    struct FaceIcon *icon;
    u8 pad_10[0x4];
} MessageFace;

/* text window of one screen */
typedef struct MessageWindow {
    u16 active : 1;
    u16 : 15;
    u8 pad_2[0x2];
    union {
        u32 bits_4;
        struct {
            u32 unk_4_0 : 1;
            u32 : 31;
        };
    };
    u32 usedTiles[0xe];
    union {
        u32 bits_40;
        struct {
            u32 firstTile : 16;
            u32 tileCount : 16;
        };
    };
    u32 unk_44_0 : 3;
    u32 printing : 1;
    u32 waitingKey : 1;
    u32 waitingChoice : 1;
    u32 : 1;
    u32 unk_44_7 : 1;
    u32 faceSide : 1;
    u32 wait : 8;
    u32 : 15;
    u8 pad_48[0x4];
    u32 linesToScroll : 3;
    u32 textPalette : 4;
    u32 framePalette : 4;
    u32 paneNo : 1;
    u32 tilemapDirty : 1;
    u32 unk_4C_13 : 10;
    u32 : 9;
    u8 pad_50[0x4];
    MessagePane panes[2];
    MessageFace faces[2];
    u16 unk_B4;
    u8 pad_B6[0x2];
    void *textBuffer;
    void *tilemap;
    u8 pad_C0[0x4];
    u16 *screenVram;
    u16 *charVram;
    u8 *paletteVram;
} MessageWindow;

/* pane of window 0 seen from the message system */
typedef struct MessagePaneView {
    u8 pad_0[0x16];
    s16 unk_16;
    u8 pad_18[0x4];
} MessagePaneView;

/* portrait of window 0 seen from the message system */
typedef struct MessageFaceView {
    u32 flag : 1;
    u32 : 31;
    u8 pad_4[0x10];
} MessageFaceView;

/* list of sprites of a displayed name */
typedef struct NameSpriteList {
    struct NameSpriteNode *first;
    u8 pad_4[0x10];
} NameSpriteList;

/* name table header */
typedef struct NameTable {
    u8 pad_0[0x4];
    u16 unk_4;
    u8 pad_6[0x6];
} NameTable;

/* count part of a name table header */
typedef struct NameTableEntry {
    u16 nameCount;
    u8 pad_2[0xA];
} NameTableEntry;

/* string stack seen from offset 0x344 */
typedef struct StringFrameView {
    u8 pad_0[0x8];
    void *ptr;
} StringFrameView;

/* string being read (nested strings stack) */
typedef struct StringFrame {
    struct NameTable *font;
    u8 *base;
    u8 *cur;
    u8 *end;
} StringFrame;

/* text display system (0x45C bytes) */
typedef struct MessageSystem {
    union {
        MessageWindow windows[2];
        struct {
            u16 win0Active : 1;
            u16 : 15;
            u8 pad_2_1[0x2];
            u32 unk_4_0 : 1;
            u32 : 31;
            s32 used[0xe];
            u32 win0FirstTile : 16;
            u32 win0TileCount : 16;
            u32 bits_44;
            s32 unk_48;
            u32 win0LinesToScroll : 3;
            u32 win0TextPalette : 4;
            u32 win0FramePalette : 4;
            u32 win0PaneNo : 1;
            u32 : 1;
            u32 unk_4C_13 : 10;
            u32 : 9;
            u8 unk_50;
            u8 pad_51_1[0x3];
            MessagePaneView unk_54[2];
            MessageFaceView unk_8C[2];
            u16 unk_B4;
            u8 pad_B6_1[0x2];
            void *win0TextBuffer;
            void *win0Tilemap;
            u8 pad_C0_1[0x4];
            u16 *win0ScreenVram;
            u32 win0CharVram;
            u8 *win0PaletteVram;
            u16 win1Active : 1;
            u16 : 15;
            u8 pad_D2_1[0x42];
            u32 : 3;
            u32 win1Printing : 1;
            u32 : 28;
            u8 pad_118_1[0xC];
            s32 bits_124;
            u8 pad_128_1[0x64];
            void *win1Tilemap;
        };
        struct {
            u8 pad_0_2[0x8];
            u32 used_8[0xe];
            u8 pad_40_2[0x4];
            u32 : 3;
            u32 win0Printing : 1;
            u32 win0WaitingKey : 1;
            u32 win0WaitingChoice : 1;
            u32 unk_44_6 : 1;
            u32 unk_44_7 : 1;
            u32 win0FaceSide : 1;
            u32 : 23;
            u8 pad_48_2[0xC];
            s32 bits_54;
            u8 pad_58_2[0x18];
            u32 unk_70;
            u8 pad_74_2[0x28];
            NameSpriteList lists[2];
            u8 pad_C4_2[0x60];
            u32 unk_124_0 : 2;
            u32 : 30;
        };
        struct {
            u8 pad_0_3[0x54];
            u32 unk_54_0 : 2;
            u32 : 30;
            u8 pad_58_3[0x5C];
            s16 unk_B4_s16;
        };
    };
    s32 usedStrings;
    struct NextIcon *nextIcon;
    u8 pad_1A8[0x8];
    u32 *fontA;
    u8 pad_1B4[0x8];
    s32 paletteSetCount;
    s32 paletteFilePos;
    u8 *widthTableA;
    u8 pad_1C8[0x8];
    u32 *fontB;
    u8 pad_1D4[0x10];
    u8 *widthTableB;
    u8 pad_1E8[0x8];
    u32 *fontC;
    u8 pad_1F4[0x10];
    u8 *widthTableC;
    u8 pad_208[0x24];
    union {
        u8 unk_22C[0x110];
        struct {
            u8 pad_22C_1[0xC];
            u8 *names[0x12];
            NameTableEntry unk_280[1];
            u8 pad_28C_1[0xAC];
            u32 : 6;
            u32 unk_338_6 : 1;
            u32 : 25;
        };
        struct {
            u8 pad_22C_2[0x4C];
            NameTable nameTables[0x10];
            u16 textFlags;
            u16 cnt;
        };
        struct {
            u8 pad_22C_3[0x10C];
            u16 useFontB : 1;
            u16 useFontC : 1;
            u16 busy : 1;
            u16 : 1;
            u16 unk_338_4 : 1;
            u16 centering : 1;
            u16 unk_338_6_338_6 : 1;
            u16 : 9;
        };
    };
    union {
        u16 textColor;
        s16 textColor_s16;
    };
    u16 unk_33E;
    u16 lineOffsetX;
    u16 stringDepth;
    union {
        StringFrameView cursorColumn_arr[1];
        struct {
            u16 cursorColumn;
            u16 unk_346;
            u8 *writePos;
            u8 stringStack[0x100];
        };
        struct {
            u8 pad_344_2[0x2];
            s16 unk_346_s16;
            u8 pad_348_2[0x4];
            StringFrame stringStack_arr[0x10];
        };
    };
    union {
        u16 unitCount_arr[4];
        struct {
            u16 unitCount;
            u16 maxUnitCount;
        };
    };
    s8 scrollRemaining;
    s8 scrollStep;
    s8 scrollPos;
    u8 pad_457[0x1];
    u8 chosenAnswer;
    u8 pad_459[0x3];
} MessageSystem;

/* icon object of a portrait */
typedef struct FaceIcon {
    u8 pad_0[0xC];
    u32 : 21;
    u32 unk_C_21 : 1;
    u32 : 10;
    u8 pad_10[0x14];
    u16 paletteCounts[0xd];
    u8 : 1;
    u8 side : 1;
    u8 : 5;
    u8 unk_3E_7 : 1;
    u8 pad_3F[0x1];
} FaceIcon;

/* icon asking to continue */
typedef struct NextIcon {
    u8 pad_0[0x3E];
    u8 unk_3E;
    u8 pad_3F[0x39];
    struct NextIcon **owner;
} NextIcon;

/* node of a displayed name */
typedef struct NameSpriteNode {
    struct NameSprite *sprite;
    u32 unk_4_0 : 8;
    u32 : 24;
    struct NameSpriteNode *next;
} NameSpriteNode;

/* sprite of a displayed name */
typedef struct NameSprite {
    u8 pad_0[0xB];
    u8 : 7;
    u8 bit : 1;
} NameSprite;

/* death check callbacks and texture sizes */
typedef struct DeathCheckData {
    u8 pad_0[0x8];
    s32 vsCheckFunc;
    u8 pad_C[0xF8];
    s32 texSizes[8];
} DeathCheckData;

/* per map height data */
typedef struct MapHeightEntry {
    u32 unk_0_0 : 2;
    u32 shipHeight : 30;
} MapHeightEntry;

/* graphic file numbers */
typedef struct UnitPictureEntry {
    u16 ship;
    u16 ana;
} UnitPictureEntry;

/* current model being drawn */
typedef struct ModelDrawState {
    struct DrawModelObj *model;
    struct DrawModelData *data;
} ModelDrawState;

/* model instance header */
typedef struct ModelObj {
    u32 : 4;
    u32 kind : 2;
    u32 type : 8;
    u32 : 18;
    u8 pad_4[0x30];
    u8 *matrices;
} ModelObj;

/* model material record */
typedef struct ModelObjMaterial {
    void *unk_0;
    s32 size;
    u8 pad_8[0x24];
    s32 unk_2C;
    s32 unk_30;
} ModelObjMaterial;

/* drawn model instance */
typedef struct DrawModelObj {
    u32 : 4;
    u32 unk_0_4 : 2;
    u32 unk_0_6 : 8;
    u32 : 18;
    u8 pad_4[0x38];
    struct DrawMaterial *materials;
} DrawModelObj;

/* drawn material */
typedef struct DrawMaterial {
    u32 *unk_0;
    s32 unk_4[0xa];
    s32 unk_2C;
    u32 polyCount;
} DrawMaterial;

/* drawn model data */
typedef struct DrawModelData {
    u8 pad_0[0x4];
    u16 hasTex;
    u16 hasPal;
    u8 pad_8[0x4];
    struct DrawTexHeader *texHeader;
    s32 **palettePtr;
    struct DrawMeshInfo *meshes;
    struct DrawDisplayList *displayLists;
    struct DrawNode *nodes;
    u8 pad_20[0x4];
    s16 *meshLists;
} DrawModelData;

/* mesh info record */
typedef struct DrawMeshInfo {
    u8 pad_0[0x2];
    s8 unk_2;
    u8 pad_3[0x11];
} DrawMeshInfo;

/* GX display list */
typedef struct DrawDisplayList {
    u32 data;
    u32 size;
    u8 pad_8[0x20];
} DrawDisplayList;

/* skeleton node */
typedef struct DrawNode {
    u8 pad_0[0x1];
    s8 child;
    s8 next;
    u8 unk_3;
    s16 meshCount;
    s16 meshListNo;
    u8 pad_8[0x24];
} DrawNode;

/* texture header */
typedef struct DrawTexHeader {
    u8 pad_0[0x8];
    s32 texArea;
} DrawTexHeader;

/* model data used for matrices and textures */
typedef struct ModelData {
    u8 pad_0[0x8];
    u16 boneCount;
    u16 unk_A;
    struct TexInfo *textures;
    u32 *unk_10;
    struct TexFrame *texFrames;
    struct ModelPart *models;
    struct ModelNode *nodes;
    s32 *boneNodeIds;
    u8 pad_24[0x2C];
    struct ModelAnim *anim;
} ModelData;

/* texture flip record */
typedef struct TexFrame {
    u8 pad_0[0x8];
    s8 flipS;
    s8 flipT;
    u8 pad_A[0xA];
} TexFrame;

/* display list block */
typedef struct ModelPart {
    void *data;
    s32 size;
    u8 pad_8[0x20];
} ModelPart;

/* skeleton node */
typedef struct ModelNode {
    u8 pad_0[0x1];
    s8 child;
    s8 next;
    u8 pad_3[0x5];
    s32 transX;
    s32 transY;
    s32 transZ;
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
} ModelNode;

/* matrix animation keys */
typedef struct ModelAnim {
    u8 pad_0[0x4];
    s32 *transKeys;
    s32 *scaleKeys;
    u16 *rotKeys;
    u8 pad_10[0x4];
} ModelAnim;

/* texture description */
typedef struct TexInfo {
    s32 format;
    s16 width;
    s16 height;
    u32 texOffset;
    u32 color0Transparent;
} TexInfo;

/* one sprite of the display list */
typedef struct PutObjNode {
    s16 depth;
    u16 rot;
    s16 offsetX;
    s16 offsetY;
    u16 attr0;
    u16 attr1;
    u16 attr2;
    u8 pri;
    u8 same;
    struct PutObjNode *next;
} PutObjNode;

/* per screen sprite display list */
typedef struct PutObjList {
    u16 count;
    u8 pad_2[0x2];
    struct PutObjNode *nextNode;
    PutObjNode nodes[0x80];
    u8 pad_A08[0x500];
} PutObjList;

/* unit shadow texture object */
typedef struct KageObj {
    u32 active : 1;
    u32 : 6;
    u32 unk_0_7 : 1;
    u32 : 22;
    u32 unk_0_30 : 1;
    u32 unk_0_31 : 1;
    u8 pad_4[0x4];
    u32 : 23;
    u32 unk_8_23 : 4;
    u32 : 2;
    u32 unk_8_29 : 1;
    u32 : 2;
    u8 pad_C[0x4];
    struct KagePattern *pat;
    struct KagePalette *pal;
    u8 pad_18[0x2];
    u16 patternNo;
    u16 paletteNo;
    u8 pad_1E[0x6A];
    u16 unk_88;
    u8 pad_8A[0xE];
    s16 texWidth;
    s16 texHeight;
    u8 pad_9C[0x10];
    void *unk_AC;
    s32 patternData;
    s32 tex;
    u8 pad_B8[0x4];
    s32 pltt;
    s32 paletteAddr;
    u8 pad_C4[0x6];
    s16 unk_CA;
    u8 pad_CC[0x24];
    struct KageObj *next;
    u16 kageIndex;
    u16 unk_F6;
    s16 offsetY;
    s16 offsetX;
    s16 offsetZ;
    u8 pad_FE[0x12];
} KageObj;

/* shadow pattern cache entry */
typedef struct KagePattern {
    u8 pad_0[0x4];
    s32 unk_4;
    u8 pad_8[0x8];
    s32 *anim;
} KagePattern;

/* shadow palette data */
typedef struct KagePalette {
    u8 pad_0[0x4];
    s32 data;
    s32 size;
} KagePalette;

/* world coordinate inside unit array */
typedef struct UnitPosEntry {
    s32 pos;
    u8 pad_4[0x10C];
} UnitPosEntry;

/* tile coordinate inside unit array */
typedef struct UnitTileEntry {
    s8 tile;
    u8 pad_1[0x10F];
} UnitTileEntry;

/* status pointer inside unit array */
typedef struct UnitStatusPtrEntry {
    struct UnitStatus *status;
    u8 pad_4[0x10C];
} UnitStatusPtrEntry;

/* parameter pointer inside unit array */
typedef struct UnitParamPtrEntry {
    struct UnitParamHead *param;
    u8 pad_4[0x10C];
} UnitParamPtrEntry;

/* first word of unit parameters */
typedef struct UnitParamHead {
    u32 : 10;
    u32 race : 4;
    u32 : 18;
} UnitParamHead;

/* minimap view rectangle */
typedef struct ViewRect {
    s16 left;
    s16 top;
    s16 width;
    s16 height;
} ViewRect;

/* multiplayer transfer work */
typedef struct TrsGameWork {
    u8 pad_0[0x4];
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 pad_7[0x5];
    u8 unk_C;
    u8 pad_D[0x1];
    u8 unk_E;
    u8 unk_F;
    u8 unk_10;
    u8 pad_11[0x1B];
    u8 unk_2C;
    u8 unk_2D;
    u8 unk_2E;
    u8 unk_2F;
    u8 unk_30;
    u8 unk_31;
    u8 pad_32[0x1];
    u8 unk_33;
} TrsGameWork;

/* multiplayer transfer work seen through pointer */
typedef struct TrsGameWorkPtr {
    u8 pad_0[0x10];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    void *unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    void *unk_2C;
} TrsGameWorkPtr;

/* multiplayer game settings */
typedef struct VsSettings {
    u8 mapNo;
    u8 timeLimitNo;
    u8 unk_2;
    u8 mapAllowedBits[5];
    u8 spiritNo;
    u8 spiritMax;
    u8 leaderChoice;
    u8 pad_B[0x2];
    u8 drawCount;
    u8 pad_E[0x1A];
    u8 spiritNo2;
    u8 spiritMax2;
    u8 leaderChoice2;
    u8 winCount2;
    u8 loseCount2;
    u8 drawCount2;
    u8 pad_2E[0x1];
    u8 unk_2F;
} VsSettings;

/* connection and big transfer state */
typedef struct WirelessWork {
    u8 pad_0[0x70];
    u32 packTag;
    u32 packOffset;
    u32 packTotalSize;
    u8 pad_7C[0xEC];
    s32 cnt;
    s32 tgid;
    union {
        s32 channelFlags;
        struct {
            u32 : 5;
            u32 bit5 : 1;
            u32 unk_170_6 : 5;
            u32 : 8;
            u32 unk_170_19 : 4;
            u32 : 9;
        };
    };
    union {
        s32 transFlags;
        struct {
            u32 parentNo : 5;
            u32 busy : 1;
            u32 unk_174_6 : 1;
            u32 unk_174_7 : 1;
            u32 unk_174_8 : 8;
            u32 packId : 16;
        };
    };
    void *sendDoneCallback;
    u32 cnt_17C;
    void *sendBuffer;
    u8 pad_184[0x4];
    u32 sendOffset;
    u32 sendTotalSize;
    s32 packSize;
    struct RecvSlot *recvSlots;
    s32 recvSlotCount;
    struct BigTransNode *sendQueue;
} WirelessWork;

/* reception slot */
typedef struct RecvSlot {
    u32 unk_0_0 : 1;
    u32 unk_0_1 : 1;
    u32 unk_0_2 : 1;
    u32 unk_0_3 : 1;
    u32 : 28;
    void *buffer;
    u32 size;
    void *callback;
} RecvSlot;

/* queued big block */
typedef struct BigTransNode {
    u8 pad_0[0x8];
    struct BigTransNode *next;
} BigTransNode;

/* transfer requests */
typedef struct TrsRequestWork {
    u8 pad_0[0x4];
    s32 unk_4;
    u32 unk_8_0 : 5;
    u32 : 6;
    u32 waitCount : 8;
    u32 : 4;
    u32 unk_8_23 : 3;
    u32 : 6;
    u32 unk_C_0 : 5;
    u32 : 3;
    u32 unk_C_8 : 8;
    u32 : 16;
    u8 pad_10[0x1C];
    struct TrsRequest *requests;
    u8 pad_30[0xF14];
    struct TrsCallbacks *callbacks;
} TrsRequestWork;

/* one reception request */
typedef struct TrsRequest {
    union {
        u32 flags;
        struct {
            u32 : 1;
            u32 unk_0_1 : 1;
            u32 isActive : 1;
            u32 : 29;
        };
    };
    void *buffer;
    s32 size;
    void *callback;
} TrsRequest;

/* transfer callback table */
typedef struct TrsCallbacks {
    u8 pad_0[0x4];
    void *unk_4;
    void *unk_8;
    u8 pad_C[0x4];
    void *unk_10;
} TrsCallbacks;

/* detected host BSS description */
typedef struct ParentInfo {
    u8 pad_0[0x4];
    u8 macAddress[6];
    u8 pad_A[0x32];
    u16 gameInfoLength;
    u8 pad_3E[0x6];
    u32 ggid;
    u8 pad_48[0x2];
    u8 userGameInfoLength;
    u8 pad_4B[0x5];
    u32 used : 1;
    u32 idx : 6;
    u32 flag : 1;
    u32 : 24;
    u32 unk_54;
    union {
        u32 bits_58;
        struct {
            u32 : 22;
            u32 life : 10;
        };
    };
    u8 pad_5C[0x64];
} ParentInfo;

/* multiplayer menu link work */
typedef struct VsSyncWork {
    u8 pad_0[0xAC];
    struct VsSyncCallbacks *callbacks;
} VsSyncWork;

/* multiplayer menu callback table */
typedef struct VsSyncCallbacks {
    void *funcs[9];
} VsSyncCallbacks;

/* last touched icon */
typedef struct ComIconHit {
    u8 pad_0[0x8];
    struct ComIcon *cur;
} ComIconHit;

/* touch icon */
typedef struct ComIcon {
    s32 x;
    s32 y;
    u8 halfWidth;
    u8 halfHeight;
    s8 offsetX;
    s8 offsetY;
    u32 : 1;
    u32 enabled : 1;
    u32 : 2;
    u32 screen : 1;
    u32 : 15;
    u32 hidden : 1;
    u32 : 11;
    u8 pad_10[0x1A];
    u16 animNo;
    u8 pad_2C[0x2];
    s16 animFrame;
    u8 pad_30[0x6];
    u16 loadFlags[3];
    u8 pad_3C[0x2];
    u8 : 7;
    u8 unk_3E_7 : 1;
    u8 pad_3F[0x31];
    u16 comNo;
    s16 param;
    u8 pad_74[0x8];
    struct ComIcon *next;
} ComIcon;

/* WH wireless layer state */
typedef struct WhWork {
    u16 channelBitmap;
    u16 unk_2;
    u16 channel;
    union {
        u16 bitmap;
        s16 bitmap_6;
    };
    u16 parentChannel;
    union {
        s16 myAid;
        u16 myAid_u16;
    };
    union {
        s16 autoConnect;
        u16 autoConnect_u16;
    };
    u8 pad_E[0x2];
    s32 state;
    void *scanCallback;
    void *debugPrint;
    s32 parentWepKeyGenerator;
    s32 lastError;
    s32 childWepKeyGenerator;
    s32 sendBufferSize;
    u8 pad_2C[0x4];
    s32 recvBufferSize;
    void *judgeAcceptFunc;
    s32 mode;
    void *receiverFunc;
    s32 agbCheck;
    u8 pad_44[0x3C];
    void *bssDesc;
    u16 unk_84;
    u16 unk_86;
    u16 scanMacAddress[3];
    u8 pad_8E[0x12];
    s32 userGameInfo;
    s16 userGameInfoLength;
    u8 pad_A6[0x2];
    s32 ggid;
} WhWork;

/* shared globals */
extern ComIconHit gComIconHit;
extern KageObj gKageTextures[];
extern LowLevelWorkPtrs gLowLevelWork;
extern UnitParamPtrEntry gUnitParamPtrs[];
extern UnitPosEntry gUnitPosX[];
extern UnitPosEntry gUnitPosY[];
extern UnitPosEntry gUnitPosZ[];
extern WhWork gWhWork;
extern BattleState *gBattle;
extern GameData *gGameData;
extern MapHeightEntry gMapHeightTable[];
extern PutObjList gPutObjLists[];
extern UnitPictureEntry gUnitPictureTable[];
extern UnitStatusPtrEntry gUnitStatusPtrs[];
extern UnitTileEntry gUnitTileX[];
extern UnitTileEntry gUnitTileZ[];
extern Unit gUnits[];

#endif
