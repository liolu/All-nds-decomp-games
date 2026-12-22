/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02060848();                            /* extern */
M2C_UNK func_020b45dc();                    /* extern */
extern M2C_UNK data_02139d3c;

void func_02060898(void *arg0) {
    func_02060848();
    func_020b45dc(arg0 + 0x18, M2C_FIELD(&data_02139d3c, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 1);
}
