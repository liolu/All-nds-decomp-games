/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u8 *OS_AllocFromHeap(s32, s32, s32);
extern Unit *Get_aONEOBJadrsByCharno(s32);
extern void *StockAikyoEffect(s32, s32, s32, s32, u8 *);
extern void SetAikyoEffectXYZ(void *, s32, s32, s32);

void SetAikyoEffectWithXYZ(s32 effectNo, s32 charNo, s32 memberCount, u16 *memberList, s32 x, s32 y, s32 z) {
    s32 count;
    s32 i;

    u8 ownerNo;
    u8 *memberNos;
    Unit *unit;
    void *effect;
    ownerNo   = 0;
    memberNos = 0;
    count     = 0;
    if (memberCount != 0) {
        memberNos = OS_AllocFromHeap(0, -1, memberCount);
        for (i = 0; i < memberCount; i++) {
            unit = Get_aONEOBJadrsByCharno(memberList[i]);
            if (unit != 0) {
                memberNos[count] = unit->unitNo;
                count++;
            }
        }
    }
    unit = Get_aONEOBJadrsByCharno(charNo);
    if (unit != 0) {
        ownerNo = unit->unitNo;
    }
    effect = StockAikyoEffect(0, effectNo, ownerNo, count, memberNos);
    SetAikyoEffectXYZ(effect, x, y, z);
}
