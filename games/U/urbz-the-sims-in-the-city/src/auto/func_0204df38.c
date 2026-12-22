/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e028();   /* extern */
extern s32 data_027c0004;

void func_0204df38(M2C_UNK arg0) {
    data_027c0004 ^= 1;
    func_0204e028(arg0, 0, 0);
    data_027c0004 ^= 1;
}
