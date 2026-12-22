/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e6dc0(); /* extern */
extern M2C_UNK data_021862f0;
extern M2C_UNK data_021863c4;
extern M2C_UNK data_021863c8;
extern s32 data_027e027c;
extern s32 data_027e0284;
extern M2C_UNK func_020e6eb4;

void func_020e6e34(s32 arg0) {
    func_020e6dc0(&data_021862f0, &data_021863c4, &data_021863c8,
                  M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2), 0x1E, 0, -1, 0,
                  &func_020e6eb4, arg0);
}
