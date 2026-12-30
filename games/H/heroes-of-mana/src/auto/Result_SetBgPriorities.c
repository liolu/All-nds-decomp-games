#include "hwregs.h"
#include "m2c.h"

typedef struct BgPriorities {
    u32 bg0 : 8;
    u32 bg1 : 8;
    u32 bg2 : 8;
    u32 bg3 : 8;
} BgPriorities;

extern BgPriorities sResultBgPriorities[2];

void Result_SetBgPriorities(s32 screen, s32 prio0, s32 prio1, s32 prio2, s32 prio3) {
    volatile u16 *bgControl;

    if (screen == 0) {
        bgControl                  = (volatile u16 *) REG_BG0CNT_ADDR;
        bgControl[0]               = (bgControl[0] & ~3) | prio0;
        bgControl[1]               = (bgControl[1] & ~3) | prio1;
        bgControl[2]               = (bgControl[2] & ~3) | prio2;
        bgControl[3]               = (bgControl[3] & ~3) | prio3;
        sResultBgPriorities[0].bg0 = prio0;
        sResultBgPriorities[0].bg1 = prio1;
        sResultBgPriorities[0].bg2 = prio2;
        sResultBgPriorities[0].bg3 = prio3;
    } else {
        bgControl                  = (volatile u16 *) REG_DB_BG0CNT_ADDR;
        bgControl[0]               = (bgControl[0] & ~3) | prio0;
        bgControl[1]               = (bgControl[1] & ~3) | prio1;
        bgControl[2]               = (bgControl[2] & ~3) | prio2;
        bgControl[3]               = (bgControl[3] & ~3) | prio3;
        sResultBgPriorities[1].bg0 = prio0;
        sResultBgPriorities[1].bg1 = prio1;
        sResultBgPriorities[1].bg2 = prio2;
        sResultBgPriorities[1].bg3 = prio3;
    }
}
