/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205bb80();                            /* extern */
extern M2C_UNK data_020d4a3c;
extern M2C_UNK data_0210f1ac;

void func_0205bb54(s32 arg0) {
    M2C_FIELD(&data_0210f1ac, s32 *, 0xC) =
        (s32) (M2C_FIELD(&data_0210f1ac, s32 *, 8) + *((M2C_UNK *) ((s8 *) &data_020d4a3c + (arg0 * 4))));
    func_0205bb80();
}
