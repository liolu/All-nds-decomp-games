/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK gMovieStreamVtable;
extern M2C_UNK gMovieFileStreamVtable;

void Movie_DestructFileStreamNoFree(s32 **stream) {
    *stream = &gMovieFileStreamVtable;
    *stream = &gMovieStreamVtable;
}
