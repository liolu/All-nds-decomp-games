/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
#include "ov110_state.h"

void GX_SetGraphicsMode(u32, u32, u32);

void VXmovie_Flip(void) {
    if (sMovieWork->unk_104_4 == 0) {
        if (sMovieWork->unk_104_1 == 0) {
            GX_SetGraphicsMode(6, 0, 0);
            if (sMovieWork->unk_104_5) {
                *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1000;
            }
        } else {
            GX_SetGraphicsMode(2, 0, 0);
            if (sMovieWork->unk_104_5) {
                *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x400;
            }
        }
    } else if (sMovieWork->unk_104_1 == 0) {
        *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1000;
        if (sMovieWork->unk_104_5) {
            GX_SetGraphicsMode(6, 0, 0);
        }
    } else {
        *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x400;
        if (sMovieWork->unk_104_5) {
            GX_SetGraphicsMode(2, 0, 0);
        }
    }
    sMovieWork->unk_104_1 ^= 1;
}
