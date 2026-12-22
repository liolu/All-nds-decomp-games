/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02027fec();                            /* extern */
M2C_UNK func_02029550();                            /* extern */
M2C_UNK func_020350d4();                    /* extern */
M2C_UNK func_0203ae8c();                         /* extern */
s32 func_02046474();                         /* extern */
extern s32 data_0204ff84;
extern u8 data_02059f54;
extern u8 data_02059f5c;

void func_02005214(void) {
loop_1:
    if (data_02059f54 != 0) {
        data_02059f54 -= 1;
    }
    func_020350d4(0x0400006C, 0x10 - func_02046474(data_02059f54 * 0x10, data_02059f5c));
    func_020350d4(0x0400106C, 0x10 - func_02046474(data_02059f54 * 0x10, data_02059f5c));
    func_02029550();
    func_02027fec();
    if (data_02059f54 != 0) {
        goto loop_1;
    }
    func_0203ae8c(data_0204ff84);
    goto loop_1;
}
