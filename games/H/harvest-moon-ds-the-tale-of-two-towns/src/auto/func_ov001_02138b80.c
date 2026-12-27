/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0224ea40;

void func_ov001_02138b80(s32 arg0) {
    if ((s32) M2C_FIELD(M2C_FIELD(&data_ov001_0224ea40, void **, 4), u16 *, 2) <= arg0) {
        M2C_FIELD(M2C_FIELD(&data_ov001_0224ea40, void **, 4), u16 *, 2) = (u16) arg0;
    }
}
