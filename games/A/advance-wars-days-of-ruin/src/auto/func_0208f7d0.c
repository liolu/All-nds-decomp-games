#include "m2c.h"

void *func_01ffa3dc();            /* extern */
M2C_UNK func_0208f890();                            /* extern */
extern s32 data_02102910;
extern M2C_UNK data_0210295c;

void func_0208f7d0(s32 arg0) {
    if (data_02102910 == arg0) {
        return;
    }
    func_0208f890();
    M2C_FIELD(func_01ffa3dc(&data_0210295c, 7), s32 *, 0x5C) = arg0;
}
