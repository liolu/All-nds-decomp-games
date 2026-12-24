#include "m2c.h"

M2C_UNK func_020c7588();                /* extern */
M2C_UNK func_020c75dc();                /* extern */
extern M2C_UNK data_020e929c;
extern M2C_UNK data_020e92a4;

void func_0200b2d8(s32 arg0) {
    if (M2C_FIELD(&data_020e929c, s32 *, 4) != -1) {
        func_020c7588(0, *((M2C_UNK *) ((s8 *) &data_020e92a4 + (M2C_FIELD(&data_020e929c, s32 *, 4) * 4))));
        M2C_FIELD(&data_020e929c, s32 *, 4) = -1;
    }
    func_020c75dc(0, *((M2C_UNK *) ((s8 *) &data_020e92a4 + (arg0 * 4))));
    M2C_FIELD(&data_020e929c, s32 *, 4) = arg0;
}
