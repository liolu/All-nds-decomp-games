/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02076890();                    /* extern */
extern M2C_UNK data_02139d3c;

s32 func_02077be0(M2C_UNK arg0) {
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0) == 0) {
        return 1;
    }
    return 0;
}
