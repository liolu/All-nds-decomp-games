/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02015198();               /* extern */
M2C_UNK func_02015218(); /* extern */
extern M2C_UNK data_020a6bd4;
extern M2C_UNK data_020a6c28;
extern M2C_UNK data_02113aa8;
extern M2C_UNK data_0211526c;

void func_0205dc58(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_02015218(arg0 + 0x29C4, &data_02113aa8, 3,
                      *((M2C_UNK *) ((s8 *) &data_020a6bd4 + (M2C_FIELD(&data_0211526c, s32 *, 0x130) * 4))));
        return;
    }
    func_02015198(arg0 + 0x2A0C, (arg1 - 1) * 2,
                  *((M2C_UNK *) ((s8 *) &data_020a6c28 + (M2C_FIELD(&data_0211526c, s32 *, 0x130) * 4))));
}
