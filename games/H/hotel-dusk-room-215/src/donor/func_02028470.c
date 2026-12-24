/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* BTL_POKESET_SeekStart from https://github.com/Project-Holon/aletheia src/game/ov095/btl_pokeset.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef struct BtlPokeSet {
    struct BtlPokeParam *poke[6];
    u16 damage[6];
    u16 damageExtra[6];
    u8 damageKind[6];
    u16 speed[6];
    u8 count;
    u8 countMax;
    u8 seekIndex;
    u8 emptyMarked;
    u8 pad46[2];
} BtlPokeSet;
union SickCont {
    u32 raw;
    struct {
        u32 kind : 3;
        u32 paramLow : 6;
        u32 paramHigh : 6;
        u32 flags : 17;
    } byPart;
    struct {
        u32 kind : 3;
        u32 index : 6;
        u32 value : 16;
        u32 flagsWide : 7;
    } byValue;
    struct {
        u32 kind : 3;
        u32 skip : 12;
        u32 value : 16;
        u32 extra : 1;
    } wideParam;
    struct {
        u32 kind : 3;
        u32 skip : 22;
        u32 flag : 1;
        u32 extra : 6;
    } flagMid;
    struct {
        u32 kind : 3;
        u32 skip : 28;
        u32 flag : 1;
    } flagHigh;
    struct {
        u32 kind : 3;
        u32 index : 6;
        u32 extra : 23;
    } indexOnly;
};
struct MoveInfo {
    u16 id;
    u8 pp;
    u8 ppMax;
    u8 ppUp;
    union {
        u8 counters;
        struct {
            u8 counterLow : 4;
            u8 counterHigh : 4;
        };
    };
};
struct BattleMoveSlot {
    union {
        u16 halves[6];
        struct {
            struct MoveInfo cur;
            struct MoveInfo saved;
        };
    };
    u8 savedActive;
    u8 savedSpare;
};
struct StatStages {
    union {
        u8 stage[7];
        struct {
            s8 attack;
            s8 defense;
            s8 spAttack;
            s8 spDefense;
            u8 speed;
            s8 accuracy;
            s8 evasion;
        };
    };
};
struct BtlHitRecord {
    u16 moveId;
    u16 damage;
    union {
        u16 typeAndAttacker;
        struct {
            u8 moveType;
            u8 attackerId;
        };
    };
    union {
        u16 hitFlags;
        struct {
            u8 attackerPos;
            u8 hitFlagsHigh;
        };
    };
};
struct BtlPokeParam {
    struct PokemonParam *mon;
    struct PokemonParam *illusionMon;
    u32 exp;
    u16 species;
    u16 maxHp;
    u16 hp;
    u16 heldItem;
    u16 consumedItem;
    u16 baseAbility;
    u8 level;
    u8 partyIndex;
    u8 genderRatio;
    u8 baseForm : 5;
    u8 isTransformed : 1;
    u8 illusionActive : 1;
    u8 thresholdArmed : 1;
    union SickCont sickCont[36];
    u8 sickTurn[36];
    u8 foughtCount;
    u8 foughtIds[0x18];
    u8 padE9[0xee - 0xe9];
    u16 attack;
    u16 defense;
    u16 spAttack;
    u16 spDefense;
    u16 speed;
    u8 type1;
    u8 type2;
    u8 gender;
    u8 padFB;
    struct StatStages stages;
    u8 pad103[1];
    struct BattleMoveSlot moves[4];
    u16 ability;
    u16 weight;
    u8 moveCount;
    u8 form;
    u8 critStage;
    u8 usedMoveCount;
    u8 lastTargetPos;
    u8 pad145[1];
    u16 turnsOnField;
    u16 turnThreshold;
    u16 lastSelectedMoveId;
    u16 lastUsedMoveId;
    u16 moveStreak;
    u8 pad150[2];
    u8 lastMoveSlot;
    u8 turnFlags[2];
    u8 contFlags[2];
    u8 counters[5];
    struct BtlHitRecord hitHistory[3][6];
    u8 hitCount[3];
    u8 hitTurnIndex;
    u8 hitHistorySpare;
    u8 pad1F1[1];
    u16 substituteHp;
    u16 storedMoveId;
    u8 storedPokeId;
    u8 pad1F7;
};
typedef struct BtlPokeParam BtlPokeParam;
extern void func_02028470(BtlPokeSet *p);
void func_02028470(BtlPokeSet *p) {
    p->seekIndex = 0;
}
