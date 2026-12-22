/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020827b8(); /* extern */
M2C_UNK func_020cd018();                         /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020ccf6c(void) {
    func_020cd018(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2));
    if (data_022cd0ac == 0) {
        return;
    }
    func_020827b8(0x15, 0, 0, 0);
}
