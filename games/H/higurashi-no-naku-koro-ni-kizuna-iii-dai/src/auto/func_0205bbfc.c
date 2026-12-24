/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205bc28();                            /* extern */
extern M2C_UNK data_020d4350;
extern M2C_UNK data_0210f1ac;

void func_0205bbfc(s32 arg0) {
    M2C_FIELD(&data_0210f1ac, s32 *, 4) =
        (s32) (M2C_FIELD(&data_0210f1ac, s32 *, 0) + *((M2C_UNK *) ((s8 *) &data_020d4350 + (arg0 * 4))));
    func_0205bc28();
}
