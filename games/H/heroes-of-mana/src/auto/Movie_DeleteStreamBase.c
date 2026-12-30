#include "m2c.h"

s32 MSL_OperatorDelete();
extern M2C_UNK gMovieStreamVtable;

s32 **Movie_DeleteStreamBase(s32 **stream) {
    *stream = &gMovieStreamVtable;
    MSL_OperatorDelete();
    return stream;
}
