#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    u16 a;
    u16 b;
} Stat;
typedef struct {
    u8 pad[0xA8];
    u16 raw;
    u8 pad2[0x3E];
    Stat *st;
} Ship;

s32 _s32_div_f(s32, u16);
s32 GetNowUnitKazu(void *);
void changeOccWithKihon(s32, void *, s32, s32);
s32 GetHookAooNo(void *, s32, s32, s32);
void researchHookObj(void *);
s32 checkHookStatus(s32);

void UnitLogicB_OnHit_EnemyShipFlee(Ship *self) {
    s32 hookNo;
    u8 *nations2;

    nations2 = (u8 *) gGameData->nations;
    if (GET_BITS(self->raw, 14, 2) != 2) {
        return;
    }
    if (_s32_div_f(self->st->a * 0x64, self->st->b) >= 0x32) {
        return;
    }
    if ((u32) ((u32) (*(s32 *) (nations2 + 0x4E0) * 0x10) >> 0x12) <= 2U) {
        gBattle->scriptFlags |= 4;
        return;
    }
    if (GetNowUnitKazu(nations2 + 0x2D0) < 5) {
        return;
    }
    researchHookObj(self);
    hookNo = GetHookAooNo(self, 0, 0, 1);
    if ((hookNo == -1) || (checkHookStatus(hookNo) != -1)) {
        hookNo = GetHookAooNo(self, 0, 0, 2);
    }
    if ((hookNo == -1) || (checkHookStatus(hookNo) != -1)) {
        hookNo = GetHookAooNo(self, 0, 0, 3);
    }
    if ((hookNo == -1) || (checkHookStatus(hookNo) != -1)) {
        hookNo = GetHookAooNo(self, 0, 1, 1);
    }
    if (hookNo == -1) {
        return;
    }
    if (checkHookStatus(hookNo) != -1) {
        return;
    }
    changeOccWithKihon(2, self, hookNo, 0);
}
