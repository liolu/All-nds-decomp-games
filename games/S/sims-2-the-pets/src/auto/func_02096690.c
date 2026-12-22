/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02076890();                    /* extern */
M2C_UNK func_020768e8();                /* extern */
extern M2C_UNK data_02139d3c;

void func_02096690(M2C_UNK arg0) {
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0) != 0) {
        return;
    }
    func_020768e8(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0);
}
