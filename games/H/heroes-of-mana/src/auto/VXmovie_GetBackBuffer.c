/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov110_state.h"
void *G2S_GetBG2ScrPtr(void);
u32 VXmovie_GetBackBuffer(void) {
    u32 r;
    if (sMovieWork->unk_104_4 == 0) {
        if (sMovieWork->unk_104_1 != 0) {
            r = 0x06800000;
        } else {
            r = 0x06820000;
        }
    } else {
        if (sMovieWork->unk_104_1 == 0) {
            r = 0x06600000;
        } else {
            r = G2S_GetBG2ScrPtr();
        }
    }
    return r;
}
