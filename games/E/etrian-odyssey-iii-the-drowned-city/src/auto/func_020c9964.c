/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
void *func_020c94a8();                              /* extern */
s32 func_020cb210();                         /* extern */
extern M2C_UNK data_020eceb0;
extern M2C_UNK data_020ecfc8;

void func_020c9964(s32 arg0) {
    void *temp_r5;

    temp_r5 = func_020c94a8();
    if ((arg0 < 0x1E) && (func_020cb210(0) == 1)) {
        func_0201d1d0(M2C_FIELD(temp_r5, s32 *, 4), -1, 0, 0, *((M2C_UNK *) ((s8 *) &data_020eceb0 + (arg0 * 4))));
        return;
    }
    func_0201d1d0(M2C_FIELD(temp_r5, s32 *, 4), -1, 0, 0, &data_020ecfc8);
}
