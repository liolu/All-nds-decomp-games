/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
#include "ov110_state.h"

void *G2S_GetBG2ScrPtr(void);

void *VXmovie_GetSubBackBuffer(void) {
    if (sMovieWork->unk_104_4) {
        if (sMovieWork->unk_104_1) {
            return (void *) 0x6800000;
        }
        return (void *) 0x6820000;
    }
    if (sMovieWork->unk_104_1 == 0) {
        return (void *) HW_DB_OBJ_VRAM;
    }
    return G2S_GetBG2ScrPtr();
}
