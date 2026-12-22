/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02111928();             /* extern */
s32 func_0211ad98();       /* extern */
void *func_0211aeb8();                              /* extern */

s32 func_0211b6a4(void) {
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_0211aeb8();
    if (func_0211ad98(2, 7, 8) != 0) {
        return 0;
    }
    func_02111928(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r2 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0xC) == 1) {
        return 0;
    }
    func_02111928(temp_r2 + 0x18E, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x18E) + 0x1F) & ~0x1F;
}
