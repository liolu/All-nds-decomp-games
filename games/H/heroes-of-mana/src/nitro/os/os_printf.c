#include "m2c.h"

void string_put_char(void *stream, s8 c) {
    if (M2C_FIELD(stream, s32 *, 0) != 0) {
        *M2C_FIELD(stream, s8 **, 4) = c;
        M2C_FIELD(stream, s32 *, 0) -= 1;
    }
    M2C_FIELD(stream, s8 **, 4) = (s8 *) (M2C_FIELD(stream, s8 **, 4) + 1);
}
