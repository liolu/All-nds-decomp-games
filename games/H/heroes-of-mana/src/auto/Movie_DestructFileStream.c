/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 Movie_FreeStreamObject();
extern M2C_UNK gMovieStreamVtable;
extern M2C_UNK gMovieFileStreamVtable;

s32 **Movie_DestructFileStream(s32 **stream) {
    *stream = &gMovieFileStreamVtable;
    *stream = &gMovieStreamVtable;
    Movie_FreeStreamObject(stream);
    return stream;
}
