#include "game_state.h"
#include "m2c.h"

void ReadySetUpWaza(void *);
s32 _s32_div_f(s32, u16);
s32 GetAooNoFromCharNo(s32);
s32 distanceForBattle(s32, void *);
void changeOcc(s32, void *, s32, s32);

void UnitLogicB_Think19_HuntWeakestChar(void *self) {
    s32 candidates[3];
    s32 i;
    s32 target;
    UnitStatus *status2;

    ReadySetUpWaza(self);
    status2 = ((Unit *) self)->status;
    if (_s32_div_f(status2->hp * 100, status2->maxHp) >= 50) {
        target = GetAooNoFromCharNo(5);
    } else {
        candidates[0] = GetAooNoFromCharNo(5);
        candidates[1] = GetAooNoFromCharNo(0xE);
        candidates[2] = GetAooNoFromCharNo(7);
        for (i = 0; i < 3; i++) {
            if (candidates[i] == -1) {
                return;
            }
        }
        for (i = 1; i < 3; i++) {
            s32 candidate = candidates[i];
            s32 weakest   = candidates[0];
            if (((UnitStatus *) *(u32 *) ((u8 *) gUnits + weakest * 0x110 + 0xE8))->hp >
                ((UnitStatus *) *(u32 *) ((u8 *) gUnits + candidate * 0x110 + 0xE8))->hp) {
                candidates[0] = candidate;
                candidates[i] = weakest;
            }
        }
        target = candidates[0];
        if (target == -1) {
            return;
        }
    }
    if (distanceForBattle(target, self) == 1) {
        changeOcc(3, self, target, 0);
        return;
    }
    changeOcc(2, self, target, 0);
}
