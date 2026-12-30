/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov110_state.h"
void VXmovie_Flip(void);
void VBlankIntrForMovie(void) {
    if (sMovieWork->flag == 0) {
        sMovieWork->flag = 1;
        VXmovie_Flip();
    }
}
