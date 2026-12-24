/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006184();             /* extern */
s32 func_0200eeb4();       /* extern */
void *func_0200efcc();                              /* extern */

s32 func_0200f7ec(void) {
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_0200efcc();
    if (func_0200eeb4(2, 7, 8) != 0) {
        return 0;
    }
    func_02006184(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r2 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0xC) == 1) {
        return 0;
    }
    func_02006184(temp_r2 + 0x18E, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x18E) + 0x1F) & ~0x1F;
}
