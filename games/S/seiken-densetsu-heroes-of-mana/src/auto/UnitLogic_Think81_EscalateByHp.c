#include "m2c.h"

typedef struct UnitA {
    u8 pad[0xE8];
    u16 *stats;
} UnitA;

extern u8 SearchUnitFunc;
void ReadySetUpWaza(void *);
s32 GetEnemyInOneUnitSite(void *);
s32 GetAooNoFromCharNo(s32);
s32 GetUnitOfFunc(void *, s32, s32, void *);
s32 distanceForBattle(s32, void *);
void changeOcc(s32, void *, s32, s32);
s32 _s32_div_f(s32, s32);

void UnitLogic_Think81_EscalateByHp(UnitA *unit) {
    s32 targetNo;
    s32 hpPercent;
    ReadySetUpWaza(unit);
    targetNo = GetEnemyInOneUnitSite(unit);
    if (targetNo == -1) {
        u16 *status = unit->stats;
        hpPercent   = _s32_div_f(status[8] * 100, status[9]);
        if (hpPercent < 50) {
            targetNo = GetAooNoFromCharNo(1);
            if (targetNo == -1) {
                targetNo = GetAooNoFromCharNo(0);
            }
            if (targetNo == -1) {
                return;
            }
        } else if (hpPercent >= 80) {
            return;
        } else {
            targetNo = GetUnitOfFunc(unit, 1, 3, &SearchUnitFunc);
            if (targetNo == -1) {
                return;
            }
        }
    }
    if (distanceForBattle(targetNo, unit) == 1) {
        changeOcc(3, unit, targetNo, 0);
        return;
    }
    changeOcc(2, unit, targetNo, 0);
}
