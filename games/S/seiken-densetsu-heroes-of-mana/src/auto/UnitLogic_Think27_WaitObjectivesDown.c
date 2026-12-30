#include "game_state.h"
#include "m2c.h"

extern void ReadySetUpWaza(Unit *);
extern s32 GetEnemyInOneUnitSite(Unit *);
extern s32 GetAooNoFromCharNo(s32);
extern s32 GetUnitOfFunc(Unit *, s32, s32, void *);
extern void SetDestination(Unit *, s32, s32);
extern s32 distanceForBattle(s32, Unit *);
extern void changeOcc(s32, Unit *, s32, s32);
extern void SearchUnitFunc(void);

void UnitLogic_Think27_WaitObjectivesDown(Unit *unit) {
    s32 no;
    s32 target;
    s32 mask;
    u8 flags;

    flags = 0;
    ReadySetUpWaza(unit);
    target = GetEnemyInOneUnitSite(unit);
    if (target == -1) {
        no = GetAooNoFromCharNo(0xF1B);
        if (no == -1) {
            flags = 1;
        } else if (gUnitStatusPtrs[no].status->hp <= 0x32) {
            flags = 1;
        }
        no = GetAooNoFromCharNo(0xF1C);
        if (no == -1) {
            flags |= 2;
        } else if (gUnitStatusPtrs[no].status->hp <= 0x32) {
            flags |= 2;
        }
        no = GetAooNoFromCharNo(0xF1D);
        if (no == -1) {
            flags |= 4;
        } else if (gUnitStatusPtrs[no].status->hp <= 0x32) {
            flags |= 4;
        }
        no = GetAooNoFromCharNo(0xF1E);
        if (no == -1) {
            flags |= 8;
        } else if (gUnitStatusPtrs[no].status->hp <= 0x32) {
            flags |= 8;
        }
        mask = flags & 0xF;
        no   = GetAooNoFromCharNo(0);
        if (no == GetUnitOfFunc(unit, 1, 0, SearchUnitFunc)) {
            mask = 0xF;
        }
        if (mask == 0xF) {
            target = GetAooNoFromCharNo(0);
            if (target == -1) {
                return;
            }
        } else {
            SetDestination(unit, 0xD, 1);
            return;
        }
    }
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
        return;
    }
    changeOcc(2, unit, target, 0);
}
