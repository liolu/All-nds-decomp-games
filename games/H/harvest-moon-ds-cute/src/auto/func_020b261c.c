#include "m2c.h"

M2C_UNK func_020b253c(s32);                         /* extern */
M2C_UNK func_020b257c(s32);                         /* extern */
M2C_UNK func_020b28dc(s32);                         /* extern */
M2C_UNK func_020b2944(s32);                         /* extern */
extern M2C_UNK data_021cfa80;

void func_020b261c(s16 arg0, s32 arg1) {
    *((u16 *) ((s8 *) &data_021cfa80 + (arg1 * 2))) = arg0;
    func_020b28dc(arg1);
    func_020b2944(arg1);
    func_020b253c(arg1);
    func_020b257c(arg1);
}
