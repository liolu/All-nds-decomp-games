#include "m2c.h"

u16 *func_02053d48();                       /* extern */
extern s32 data_0209b134;

u16 func_020650d8(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, u8 *, 0x13) & 7) == 1) {
        return M2C_FIELD(arg1, u16 *, 0x10);
    }
    return *func_02053d48(data_0209b134, M2C_FIELD(arg1, u16 *, 0x10));
}
