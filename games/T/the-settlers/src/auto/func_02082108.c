#include "m2c.h"

s32 func_020273cc();                        /* extern */
s32 func_02044974();                        /* extern */
s32 func_0204be84();                        /* extern */
extern M2C_UNK data_0209b15c;

s32 func_02082108(void) {
    if (func_020273cc(M2C_FIELD(&data_0209b15c, u16 *, 0), M2C_FIELD(&data_0209b15c, u16 *, 2)) != 0xFFFF) {
        return 1;
    }
    if (!(func_0204be84(M2C_FIELD(&data_0209b15c, u16 *, 0), M2C_FIELD(&data_0209b15c, u16 *, 2)) & 0x40)) {
        return 0;
    }
    if (func_02044974((s16) M2C_FIELD(&data_0209b15c, u16 *, 0), (s16) M2C_FIELD(&data_0209b15c, u16 *, 2)) == 0) {
        return 1;
    }
    return 0;
}
