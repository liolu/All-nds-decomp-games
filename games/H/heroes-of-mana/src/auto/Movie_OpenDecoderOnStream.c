/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OSi_ReferSymbol(s32);                       /* extern */
M2C_UNK Movie_ParseVxHeader(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void Movie_OpenDecoderOnStream(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    OSi_ReferSymbol(0x02000B98);
    Movie_ParseVxHeader(arg0, arg1, arg2, arg3);
}
