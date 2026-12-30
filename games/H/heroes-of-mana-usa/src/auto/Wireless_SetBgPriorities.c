#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u32 bg0 : 8;
    u32 bg1 : 8;
    u32 bg2 : 8;
    u32 bg3 : 8;
} BgPriorities;

extern BgPriorities data_ov121_020f77bc[2];

void Wireless_SetBgPriorities(s32 screenNo, s32 priority0, s32 priority1, s32 priority2, s32 priority3) {
    volatile u16 *bgControl;

    if (screenNo == 0) {
        bgControl                  = (volatile u16 *) REG_BG0CNT_ADDR;
        bgControl[0]               = (bgControl[0] & ~3) | priority0;
        bgControl[1]               = (bgControl[1] & ~3) | priority1;
        bgControl[2]               = (bgControl[2] & ~3) | priority2;
        bgControl[3]               = (bgControl[3] & ~3) | priority3;
        data_ov121_020f77bc[0].bg0 = priority0;
        data_ov121_020f77bc[0].bg1 = priority1;
        data_ov121_020f77bc[0].bg2 = priority2;
        data_ov121_020f77bc[0].bg3 = priority3;
    } else {
        bgControl                  = (volatile u16 *) REG_DB_BG0CNT_ADDR;
        bgControl[0]               = (bgControl[0] & ~3) | priority0;
        bgControl[1]               = (bgControl[1] & ~3) | priority1;
        bgControl[2]               = (bgControl[2] & ~3) | priority2;
        bgControl[3]               = (bgControl[3] & ~3) | priority3;
        data_ov121_020f77bc[1].bg0 = priority0;
        data_ov121_020f77bc[1].bg1 = priority1;
        data_ov121_020f77bc[1].bg2 = priority2;
        data_ov121_020f77bc[1].bg3 = priority3;
    }
}
