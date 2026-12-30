/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

u8 FX_ModS32(s32, s32);
s32 FX_DivS32(s32, s32);
void WifiSetupOamTemplate_Copy(s32, s32, OamAttr *);
extern u8 data_ov123_020d31ec[];
extern BusyIconPos data_ov123_020d31f0;
extern BusyIconWork *sBusyIcon;

static inline void Oam_SetPriority(OamAttr *o, s32 prio) {
    o->attr2 = (o->attr2 & ~0xC00) | (prio << 10);
}

static inline void Oam_SetMode(OamAttr *o, s32 mode, s32 pltt) {
    o->attr01 = (o->attr01 & ~0xC00) | (mode << 10);
    o->attr2  = (o->attr2 & ~0xF000) | (pltt << 12);
}

static inline void Oam_SetPos(OamAttr *o, s32 x, s32 y) {
    o->attr01 = (o->attr01 & 0xFE00FF00) | (u8) y | ((x & 0x1FF) << 16);
}

void WifiSetupBusyIcon_Task(void) {
    s32 t;

    sBusyIcon->animTimer = FX_ModS32(sBusyIcon->animTimer + 1, 0x28);
    t                    = FX_DivS32(sBusyIcon->animTimer, 5);
    WifiSetupOamTemplate_Copy(0, t + 0x47, sBusyIcon->oam);
    Oam_SetPriority(sBusyIcon->oam, 1);
    Oam_SetMode(sBusyIcon->oam, 0, data_ov123_020d31ec[sBusyIcon->frame]);
    Oam_SetPos(sBusyIcon->oam, data_ov123_020d31f0.x, data_ov123_020d31f0.y);
}
