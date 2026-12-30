#include "m2c.h"

M2C_UNK Movie_SeekKeyframe(M2C_UNK, M2C_UNK);      /* extern */

void Movie_Rewind(M2C_UNK arg0) {
    Movie_SeekKeyframe(arg0, 0);
}
