/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200243c();      /* extern */
M2C_UNK func_020024d8();           /* extern */
M2C_UNK func_02003bd0();                /* extern */
extern s32 data_022c5c24;
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0201cde4(s32 arg0) {
    if (arg0 == 0) {
        func_02003bd0(data_022c5c24 + 0x3660, 0x480);
        return;
    }
    if (data_022cd0ac == 0) {
        func_020024d8(arg0, data_022c5c24 + 0x3660, 1);
        return;
    }
    func_0200243c(arg0, data_022c5c24 + 0x3660, 1,
                  M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2));
}
