#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    u16 a;
    u16 b;
} Stat;
typedef struct {
    u8 pad[0xE8];
    Stat *st;
} UnitView;

s32 _s32_div_f(s32, u16);
s32 distanceForRecover(s32, void *);
s32 GetAooNoFromCharNo(s32);
void changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);
void ReadySetUpWaza(void *);
s32 GetEnemyInOneUnitSite(void *);

void UnitLogic_Think76_RetreatHuntChar0(UnitView *unit) {
    s32 postNo;
    s32 targetNo;
    u32 retreating;
    BattleState *work;

    work       = gBattle;
    retreating = work->scriptFlags & 0x1000;
    if ((_s32_div_f(unit->st->a * 0x64, unit->st->b) < 0x28) || (retreating == 0x1000)) {
        work->scriptFlags |= 0x1000;
        if (_s32_div_f(unit->st->a * 0x64, unit->st->b) > 0x3C) {
            gBattle->scriptFlags ^= 0x1000;
        }
        postNo = GetAooNoFromCharNo(0xF0A);
        if (postNo != -1) {
            if (distanceForRecover(postNo, unit) == 1) {
                changeOcc(0, unit, postNo, 0);
                return;
            }
            changeOcc(6, unit, postNo, 0);
            return;
        }
    }
    ReadySetUpWaza(unit);
    targetNo = GetEnemyInOneUnitSite(unit);
    if (targetNo == -1) {
        if (_s32_div_f(unit->st->a * 0x64, unit->st->b) < 0x5A) {
            targetNo = GetAooNoFromCharNo(0);
        }
        if (targetNo == -1) {
            return;
        }
        changeOcc(2, unit, targetNo, 0);
        return;
    }
    if (distanceForBattle(targetNo, unit) == 1) {
        changeOcc(3, unit, targetNo, 0);
        return;
    }
    changeOcc(2, unit, targetNo, 0);
}
