/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);

u8 *GetCanIsThereBoard(s32 moveType) {
    u8 *board = OS_AllocFromHeap(0, -1, 0x640);
    u16 *cellOfs;
    u8 *cell;
    s32 x, y;
    u32 flags;
    MIi_CpuClear16(0, board, 0x640);
    cell    = board;
    cellOfs = (u16 *) gBattle->terrainGrid;
    switch (moveType) {
        case 1:
        case 2:
            for (y = 0; y < 40; y++) {
                for (x = 0; x < 40; x++) {
                    flags = *(u32 *) (gBattle->terrainGrid + *cellOfs);
                    if (flags == 0 || (flags & 0x4000000)) {
                        *cell = 1;
                    }
                    cellOfs++;
                    cell++;
                }
            }
            break;
        case 0:
        case 3:
        case 4:
            for (y = 0; y < 40; y++) {
                for (x = 0; x < 40; x++) {
                    flags = *(u32 *) (gBattle->terrainGrid + *cellOfs);
                    if (flags == 0 || (flags & 0x4000000) || (flags & 1)) {
                        *cell = 1;
                    } else if (flags & 0x1000000) {
                        s32 n;
                        s32 cnt  = 0;
                        u32 bits = flags & 0xffffff;
                        bits >>= 1;
                        for (n = 0;;) {
                            if (bits & 1) {
                                cnt++;
                            }
                            if (bits == 0) {
                                break;
                            }
                            n++;
                            bits >>= 1;
                            if (n >= 23) {
                                break;
                            }
                        }
                        if (cnt <= 2) {
                            *cell = 1;
                        }
                    }
                    cellOfs++;
                    cell++;
                }
            }
            break;
        case 5:
            for (y = 0; y < 40; y++) {
                for (x = 0; x < 40; x++) {
                    flags = *(u32 *) (gBattle->terrainGrid + *cellOfs);
                    if (flags == 0 || (flags & 0x4000000) || (flags & 1) || !(flags & 0x1000000)) {
                        *cell = 1;
                    }
                    cellOfs++;
                    cell++;
                }
            }
            break;
    }
    return board;
}
