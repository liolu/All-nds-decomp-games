#include "m2c.h"

M2C_UNK func_02142dd0(s32);                         /* extern */
M2C_UNK func_02143188(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02143238(void *);                      /* extern */
extern M2C_UNK data_022c9cac;

void func_02142d74(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_022c9cac, s32 *, 0x10) != 0) {
        func_02143188(arg0, func_02142dd0);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02143238(arg0);
        return;
    }
    func_02142dd0(arg1);
}
