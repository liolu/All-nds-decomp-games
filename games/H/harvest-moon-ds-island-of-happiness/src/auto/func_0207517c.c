#include "m2c.h"

s32 func_0203c868();              /* extern */
M2C_UNK func_02067d40();                      /* extern */
M2C_UNK func_020790dc();                      /* extern */
M2C_UNK func_02079494();                            /* extern */
s32 func_02088828();            /* extern */
extern M2C_UNK data_020d4604;
extern M2C_UNK data_020d4620;
extern M2C_UNK data_020d4658;

void *func_0207517c(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    func_02079494();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020d4620;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020d4658;
    M2C_FIELD(arg0, s8 *, 0x638)      = 0;
    M2C_FIELD(arg0, s16 *, 0x63A)     = 0;
    M2C_FIELD(arg0, s8 *, 0x640)      = 1;
    M2C_FIELD(arg0, s8 *, 0x641)      = 1;
    M2C_FIELD(arg0, s8 *, 0x642)      = 0;
    M2C_FIELD(arg0, s8 *, 0x643)      = 0;
    M2C_FIELD(arg0, s8 *, 0x644)      = 0;
    M2C_FIELD(arg0, s8 *, 0x650)      = 0;
    M2C_FIELD(arg0, s32 *, 0x670)     = 0;
    var_r0                            = func_0203c868(0x30, &data_020d4604);
    if (var_r0 != 0) {
        var_r0 = func_02088828(var_r0, arg1, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x63C) = var_r0;
    func_020790dc(arg0);
    func_02067d40(arg0 + 0x652);
    return arg0;
}
