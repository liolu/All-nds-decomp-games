#include "m2c.h"

M2C_UNK func_0200df54(void *);                      /* extern */
M2C_UNK func_020858cc(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02098e10(void *, M2C_UNK);             /* extern */
M2C_UNK func_020acb30(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK data_020b7a70;
extern M2C_UNK func_0200dd80;
extern M2C_UNK func_0200dd84;

void *func_0200dd90(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7a70;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    func_020acb30(arg0 + 8, 0x1000, 0);
    func_02098e10(arg0 + 0x20, 0);
    func_020858cc(arg0 + 0x28, 5, 0x18, &func_0200dd84, &func_0200dd80);
    func_0200df54(arg0);
    return arg0;
}
