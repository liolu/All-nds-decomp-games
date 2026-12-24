/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_ov000_022ae488 from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/ov000/func_ov000_022ae488.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef struct MapUnit {
    u8 type;
    u8 flags;
    u8 x;
    u8 y;
    u8 cargo[2];
    u16 hp : 7;
    u16 ammo : 4;
    u16 captureProgress : 5;
    u8 fuel : 7;
    u8 unk_08_7 : 1;
    u8 pad_09;
    u16 aiTargetX : 6;
    u16 aiTargetY : 6;
    u16 serviceWanted : 2;
    u16 transportWanted : 2;
    u8 aiOrder : 4;
    u8 unk_0c_4 : 1;
    u8 unk_0c_5 : 1;
    u8 unk_0c_6 : 1;
    u8 claimedLandmass : 1;
    u8 pad_0d;
} MapUnit;
typedef struct ShowSprite {
    u8 pad_00[0x20];
    u8 flags;
    u8 pad_21[0x24 - 0x21];
    u32 unk_24;
    u32 unk_28;
    void *unk_2c;
} ShowSprite;
typedef struct UnitShowTask {
    const void *taskScript;
    u8 pad_04[0x2c - 0x04];
    ShowSprite *sprite;
    MapUnit *unit;
    u8 scriptPos;
    u8 state;
    u8 entry;
    u8 owner;
    s8 frame;
    u8 unk_39;
    s8 slot;
    u8 pad_3b;
    u16 waitFrames;
    s16 stepSize;
    s16 x;
    s16 y;
    void *unk_44;
    void *unk_48;
    s8 script[0x20];
} UnitShowTask;
extern void func_020956cc(UnitShowTask *task);
extern void func_02095f44(int);
void func_020a1930(UnitShowTask *task) {
    func_02095f44(0);
    func_020956cc(task);
}
