/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec32i;
typedef struct {
    u32 type : 5;
    u32 isRecover : 1;
    u32 unk_6 : 1;
    u32 lifetime : 10;
    u32 kind : 4;
    u32 unitNo : 6;
    u32 hi : 5;
    s32 value;
    s16 x;
    s16 y;
    s16 z;
    u16 hp;
} TrsHpNumber;

typedef struct {
    u8 pad[0xb];
    u8 b0 : 2;
    u8 unk_B_2 : 2;
    u8 b4 : 4;
    u8 pad2[8];
    s32 x;
    s32 y;
    s32 z;
} NumberSprite;

void SetTrsDataForEtc(void *, s32);
s32 objZahyou2ScreenZahyou(void *);
NumberSprite *SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);
s32 GetRnd(void);
void changeHpUpDown(void *);

void PutOneDamageHpRecover(Unit *unit, s32 value, s32 kind, s32 isRecover) {
    Vec32i pos;
    TrsHpNumber trs;
    NumberSprite *number;
    pos.x         = unit->posX;
    pos.y         = unit->posY;
    pos.z         = unit->posZ;
    trs.type      = 2;
    trs.value     = value;
    trs.x         = pos.x >> 8;
    trs.y         = pos.y >> 8;
    trs.z         = pos.z >> 8;
    trs.kind      = kind;
    trs.isRecover = isRecover;
    trs.unk_6     = 0;
    trs.lifetime  = 0x1e;
    trs.unitNo    = unit->unitNo;
    trs.hp        = unit->status->hp;
    if (gBattle->isMultiplayer && !gBattle->isChild) {
        SetTrsDataForEtc(&trs, 0x10);
    }
    if (!gBattle->inShip && !gBattle->unk_4_16 && unit->visible) {
        if (objZahyou2ScreenZahyou(&pos) == 1) {
            number          = SetKazuByObj(trs.value, pos.x, pos.y, trs.kind, trs.isRecover, 2, 0, 0x1e);
            number->unk_B_2 = 2;
            number->x       = unit->posX + ((GetRnd() & 3) << 11) - 0xc00;
            number->y       = unit->posY + unit->height + ((GetRnd() & 3) << 11) + 0x1800;
            number->z       = unit->posZ + ((GetRnd() & 3) << 11) - 0xc00;
        }
        changeHpUpDown(unit);
    }
}
