/* compiler: 1.2/base */
#include "m2c.h"

void *func_0213aa70();               /* extern */
M2C_UNK func_0213aa88();              /* extern */
extern M2C_UNK data_022becfc;

s32 func_0213b644(s32 arg0, void *arg1) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = (M2C_UNK *) ((s8 *) &data_022becfc + (arg0 << 5));
    temp_r0 = func_0213aa70(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_0213aa88(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    return M2C_FIELD(temp_r0, s32 *, 8);
}
