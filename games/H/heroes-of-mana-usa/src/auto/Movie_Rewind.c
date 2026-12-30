#include "m2c.h"

s32 Movie_SeekKeyframe(s32, s32);

void Movie_Rewind(s32 decoder) {
    Movie_SeekKeyframe(decoder, 0);
}
