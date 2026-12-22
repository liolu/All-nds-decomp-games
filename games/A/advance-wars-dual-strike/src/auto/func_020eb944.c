/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bc338();                            /* extern */
M2C_UNK func_020bc364();                            /* extern */
M2C_UNK func_020d6314();                            /* extern */
s32 func_020eaf04();                             /* extern */
M2C_UNK func_020eb27c();                            /* extern */
M2C_UNK func_020eb8cc();                            /* extern */
M2C_UNK func_020eba5c();                     /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020eb944(void) {
    func_020eb27c();
    if (func_020eaf04(M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4),
                                u16 *, 0x34)) != 0) {
        func_020eba5c(1);
        func_020d6314();
        func_020eb8cc();
        func_020bc364();
        return;
    }
    func_020bc338();
}
