/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff9b64();                            /* extern */
M2C_UNK func_020c6ba8();                            /* extern */
M2C_UNK func_020d61e8();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bc2bc(void) {
    M2C_UNK (*temp_r1)(M2C_UNK);

    temp_r1 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(M2C_UNK), 0x54);
    if (temp_r1 != NULL) {
        temp_r1(1);
    }
    func_01ff9b64();
    func_020d61e8();
    func_020c6ba8();
}
