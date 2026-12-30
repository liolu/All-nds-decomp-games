/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern MessageSystem *gMessage;
extern DisplayWork *gDisplay;
void MIi_CpuClear16(s32, void *, s32);
void DeleteNameByNoAnimeObj(s32, s32);
void deleteUseStringSt(s32);

static inline void clrbit(u32 *bits, u32 n) {
    bits[n >> 5] &= ~(1 << (n & 0x1F));
}

void EndMessageScreenForDS(s32 idx) {
    s32 i;
    u32 acc;
    if (gMessage != 0 && gMessage->windows[idx].active) {
        MIi_CpuClear16(0, gMessage->windows[idx].tilemap, 0x800);
        if (!gMessage->busy) {
            DeleteNameByNoAnimeObj(idx, 0);
            DeleteNameByNoAnimeObj(idx, 1);
        }
        gMessage->windows[idx].active = 0;
        if (!gMessage->busy) {
            if (idx == 0) {
                if (gBattle == 0 || !gBattle->inShip) {
                    gDisplay->unk_0[idx].unk_154 &= ~2;
                } else {
                    *(u16 *) REG_BG1CNT_ADDR = (*(u16 *) REG_BG1CNT_ADDR & 0x43) | 0x304 | 0x400;
                }
                *(u32 *) REG_DISPCNT_ADDR = (*(u32 *) REG_DISPCNT_ADDR & ~0x1F00) | (gDisplay->unk_0[idx].unk_154 << 8);
            } else {
                *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | (gDisplay->unk_0[idx].unk_154 << 8);
            }
        }
        deleteUseStringSt(idx);
        for (i = 0; i < gMessage->windows[idx].tileCount;) {
            MessageWindow *sp = &gMessage->windows[idx];
            clrbit(sp->usedTiles, i + sp->firstTile);
            i = (u16) (i + 1);
        }
        ((MessageWindow *) ((u8 *) gMessage + (u32) idx * 0xd0))->tileCount = 0;
        ((MessageWindow *) ((u8 *) gMessage + (u32) idx * 0xd0))->unk_4_0   = 0;
        gMessage->centering                                                 = 0;
    }
}
