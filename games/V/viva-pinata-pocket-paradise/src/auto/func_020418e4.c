/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();              /* extern */
M2C_UNK func_02004184();              /* extern */
s32 func_02007f74();                                /* extern */
M2C_UNK func_020414f4();               /* extern */
extern M2C_UNK data_020c37cc;
extern M2C_UNK data_020c3830;

void func_020418e4(s32 arg0) {
    func_020414f4(0xB, func_02007f74(), 0);
    if (M2C_FIELD(&data_020c37cc, s32 *, 0x68) != arg0) {
        if (M2C_FIELD(&data_020c37cc, s32 *, 0x68) != 0) {
            func_02004184(M2C_FIELD(&data_020c37cc, s32 *, 0x68) + 4, &data_020c3830);
        }
        M2C_FIELD(&data_020c37cc, s32 *, 0x68) = arg0;
        if (arg0 != 0) {
            func_02004174(arg0 + 4, &data_020c3830);
        }
    }
}
