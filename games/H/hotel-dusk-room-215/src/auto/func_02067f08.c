#include "m2c.h"

M2C_UNK func_02066054();                         /* extern */
M2C_UNK func_02097544();                   /* extern */
M2C_UNK func_02097764();                   /* extern */
extern M2C_UNK data_0211018c;

s32 func_02067f08(s32 arg0) {
    func_02066054(arg0 + 8);
    func_02097544(&data_0211018c);
    func_02097764(&data_0211018c);
    return 1;
}
