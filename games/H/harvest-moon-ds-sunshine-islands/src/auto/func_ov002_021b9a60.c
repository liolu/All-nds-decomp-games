#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_ov002_021b84b0();                /* extern */
s32 func_ov002_021b89ec();                          /* extern */
extern M2C_UNK data_ov002_021dba20;
extern M2C_UNK func_ov002_021ba384;

void *func_ov002_021b9a60(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dba20;
    func_02027834(func_ov002_021b89ec(), 0x34, 8, &func_ov002_021ba384);
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x4C));
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x48));
    func_ov002_021b84b0(arg0);
    func_02029180(arg0);
    return arg0;
}
