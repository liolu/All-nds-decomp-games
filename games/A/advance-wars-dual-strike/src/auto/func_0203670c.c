/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023cc0();            /* extern */
M2C_UNK func_02039328();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0203670c(M2C_UNK arg0) {
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) == 2) {
        func_02023cc0(arg0, 0);
        return;
    }
    func_02039328();
}
