/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200eabc();              /* extern */
M2C_UNK func_020c22a0();                      /* extern */
extern M2C_UNK data_02162a90;
extern M2C_UNK data_027e019c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void *func_020c4bf8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02162a90;
    if ((M2C_FIELD(arg0, u8 *, 0x128) == 0) &&
        (*M2C_FIELD(arg0, s32 **, 0x11C) == *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))))) {
        func_0200eabc(&data_027e019c, 0);
    }
    func_020c22a0(arg0);
    return arg0;
}
