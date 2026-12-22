/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02076890();                        /* extern */
extern M2C_UNK data_02139d3c;

void func_0209d6cc(void *arg0) {
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0 + 0x2C) != 0) {
        return;
    }
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0 + 0x2500) != 0) {
        return;
    }
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0 + 0x26B8) != 0) {
        return;
    }
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0 + 0x2874) != 0) {
        return;
    }
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0 + 0x29CC) != 0) {
        return;
    }
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0 + 0x2A38) != 0) {
        return;
    }
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0 + 0x2A50) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 4);
    }
}
