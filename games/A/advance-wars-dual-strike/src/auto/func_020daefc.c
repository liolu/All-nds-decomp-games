/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023cac();          /* extern */
s32 func_020d8b20();                                /* extern */
extern M2C_UNK data_02184f34;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020daefc(M2C_UNK arg0) {
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) != 0) {
        return;
    }
    if (func_020d8b20() != 0) {
        return;
    }
    func_02023cac(arg0, &data_02184f34);
}
