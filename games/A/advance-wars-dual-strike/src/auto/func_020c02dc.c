/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ed68();                            /* extern */
M2C_UNK func_020827b8(); /* extern */
M2C_UNK func_020e0348();                            /* extern */
extern s32 data_0218c748;
extern M2C_UNK data_022cbe88;
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020c02dc(void) {
    func_0201ed68();
    M2C_FIELD(&data_022cbe88, s32 *, 8) = (s32) data_0218c748;
    if (data_022cd0ac != 0) {
        func_020827b8(0x11, 0, (u8) M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2), 0);
    }
    func_020e0348();
}
