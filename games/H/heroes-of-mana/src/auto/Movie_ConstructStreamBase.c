#include "m2c.h"

extern M2C_UNK gMovieStreamVtable;

void Movie_ConstructStreamBase(s32 **stream) {
    *stream = &gMovieStreamVtable;
}
