/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203f304(); /* extern */
s32 func_0203f54c();                                /* extern */
M2C_UNK func_0203f5a8();                /* extern */
extern M2C_UNK data_02108354;
extern M2C_UNK data_02108358;

void func_0203f2a0(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    if (func_0203f54c() != 0) {
        return;
    }
    func_0203f304(arg0, arg2, *((M2C_UNK *) ((s8 *) &data_02108354 + (arg1 * 8))),
                  *((M2C_UNK *) ((s8 *) &data_02108358 + (arg1 * 8))), arg3);
    func_0203f5a8(arg0, arg1);
}
