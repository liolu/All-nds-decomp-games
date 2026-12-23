/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                      /* extern */
M2C_UNK func_02024e08();                         /* extern */
M2C_UNK func_020251f8();                         /* extern */
M2C_UNK func_02025208();                         /* extern */
extern M2C_UNK data_021489a8;

void func_020b1334(void *arg0) {
    if (arg0 != NULL) {
        func_02024e08(*((M2C_UNK *) ((s8 *) &data_021489a8 + (M2C_FIELD(arg0, u16 *, 8) * 4))) + 4);
        func_02025208(M2C_FIELD(arg0, s32 *, 0x10));
        func_020251f8(M2C_FIELD(arg0, s32 *, 0x10));
        func_01ffa1e4(M2C_FIELD(arg0, void **, 0x14));
        func_01ffa1e4(arg0);
    }
}
