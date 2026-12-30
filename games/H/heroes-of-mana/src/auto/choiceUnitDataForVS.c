/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuCopy16(const void *src, void *dst, u32 size);

void choiceUnitDataForVS(void) {
    UnitStatus *src;
    UnitStatus *dst;
    s32 i;
    s32 n;
    s32 id;

    n   = 0;
    src = gGameData->units;
    id  = 0;
    i   = 0;
    dst = src;
    for (; i < 0x58; i++, src++) {
        if (src->used) {
            if ((gGameData->heroIdLimit > src->unitId || src->unitId == 0x3c) && src->nation == gBattle->myNation) {
                if (src != dst) {
                    MIi_CpuCopy16(src, dst, 0x34);
                    dst->unitObjNo = -1;
                    src->used      = 0;
                }
                dst->condition                                                                 = 0;
                dst->conditionTimer                                                            = 0;
                dst->staysWhenDead                                                             = 0;
                dst->dead                                                                      = 0;
                dst->selectDisabled                                                            = 0;
                ((u16 *) (((u8 *) gGameData->nations) + gBattle->myNation * 0x2d0 + 0x264))[n] = id;
                n++;
                id++;
                dst++;
            } else {
                src->used = 0;
            }
        }
    }
}
