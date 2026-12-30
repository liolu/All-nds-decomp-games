/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK Movie_ShutdownDecoder();                      /* extern */
M2C_UNK Movie_FreeDecoderObject(s32);                   /* extern */

void Movie_DestroyDecoder(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    Movie_ShutdownDecoder();
    Movie_FreeDecoderObject(arg0);
}
