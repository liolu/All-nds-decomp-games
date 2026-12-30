/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 Movie_DestructFileStream[];
extern u8 Movie_DestructFileStreamNoFree[];
extern u8 Movie_CallStreamVirtual14[];
extern u8 Movie_StreamWaitAsync[];
extern u8 Movie_StreamReadAsync[];
extern u8 Movie_StreamRead[];
extern u8 Movie_StreamSeek[];

u32 gMovieFileStreamVtable[7] = {(u32) &Movie_DestructFileStreamNoFree,
                                 (u32) &Movie_DestructFileStream,
                                 (u32) &Movie_StreamSeek,
                                 (u32) &Movie_StreamRead,
                                 (u32) &Movie_StreamReadAsync,
                                 (u32) &Movie_StreamWaitAsync,
                                 (u32) &Movie_CallStreamVirtual14};
