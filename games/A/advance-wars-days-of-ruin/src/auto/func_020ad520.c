#include "m2c.h"

M2C_UNK func_02068c50();              /* extern */
M2C_UNK func_02068d68();        /* extern */
M2C_UNK func_020ad42c();              /* extern */
extern M2C_UNK data_021278a4;
extern M2C_UNK data_021279e8;
extern M2C_UNK data_0215c3a8;

void func_020ad520(s32 arg0) {
    func_02068c50(&data_0215c3a8, *((M2C_UNK *) ((s8 *) &data_021278a4 + (arg0 * 4))));
    func_02068d68(&data_0215c3a8, &data_021279e8);
    func_020ad42c(arg0, &data_0215c3a8);
}
