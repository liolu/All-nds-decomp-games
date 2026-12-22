/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200cb64();        /* extern */
extern M2C_UNK data_02138508;
extern void *data_022d621c;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020fb908(s32 arg0, s32 arg1) {
    func_0200cb64((M2C_UNK *) ((s8 *) &data_02138508 + (arg1 * 2)),
                  M2C_FIELD(data_022d621c, s32 *, 0x34) +
                      (((M2C_FIELD(((arg0 * 0x98) +
                                    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x5A58)),
                                   u8 *, 0x19) -
                         1)
                        << 5) +
                       0x1E),
                  2);
}
