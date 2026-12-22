/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003030();                         /* extern */
M2C_UNK func_02006e14();                            /* extern */
extern s32 data_020e1604;
extern M2C_UNK data_020fe464;

void func_0200254c(void) {
    if (data_020e1604 != -1) {
        func_02006e14();
    }
    func_02003030(M2C_FIELD(&data_020fe464, s32 *, 0x14));
    M2C_FIELD(&data_020fe464, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020fe464, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020fe464, s32 *, 0xC)  = 0;
}
