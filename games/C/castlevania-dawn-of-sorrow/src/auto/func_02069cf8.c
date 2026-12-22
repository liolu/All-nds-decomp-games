/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205ffec();             /* extern */
s32 func_020694c4();       /* extern */
void *func_020695e4();                              /* extern */

s32 func_02069cf8(void) {
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_020695e4();
    if (func_020694c4(2, 7, 8) != 0) {
        return 0;
    }
    func_0205ffec(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r2 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0xC) == 1) {
        return 0;
    }
    func_0205ffec(temp_r2 + 0x18E, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x18E) + 0x1F) & ~0x1F;
}
