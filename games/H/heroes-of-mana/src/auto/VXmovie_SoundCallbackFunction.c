/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern u8 *sMovieWork;

void VXmovie_SoundCallbackFunction(void) {
    *(u64 *) (sMovieWork + 0x108) += 1;
}
