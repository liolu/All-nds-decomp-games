/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e8770();  /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020e283c(s32 arg0, M2C_UNK arg1) {
    func_020e8770(arg0, 0,
                  (u32) (M2C_FIELD(((arg0 * 0x98) +
                                    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x5A58)),
                                   s32 *, 0x6C)
                         << 0x14) >>
                      0x1E,
                  arg1);
}
