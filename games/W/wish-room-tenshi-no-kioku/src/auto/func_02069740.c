#include "m2c.h"

M2C_UNK func_0209a4ec(); /* extern */
M2C_UNK func_0209a508();                    /* extern */
M2C_UNK func_0209a9ac();                      /* extern */
M2C_UNK func_0209ab60();                         /* extern */
M2C_UNK func_0209ac88();                /* extern */
extern s32 data_020f7040;
extern M2C_UNK data_020f7058;

s32 func_02069740(void *arg0) {
    func_0209a4ec(arg0 + 8, &data_020f7058, 3, 4);
    func_0209a508(arg0 + 8, data_020f7040);
    func_0209ac88(arg0 + 8, 0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0209ab60(arg0 + 8);
    func_0209a9ac(arg0 + 8);
    return 1;
}
