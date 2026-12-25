#include "m2c.h"

extern M2C_UNK data_0224389c;
extern u16 data_02111958;
s32 func_02080cf0(s32 arg0) {
    int new_var;
    s32 *q;
    s32 t;
    t             = data_02111958 & (new_var = ~2);
    q             = (s32 *) (&data_0224389c);
    q[3]          = arg0;
    q[4]          = arg0;
    data_02111958 = (u16) t;
    t             = data_02111958 & (~0x100);
    data_02111958 = (u16) t;
    return (s32) t;
}
