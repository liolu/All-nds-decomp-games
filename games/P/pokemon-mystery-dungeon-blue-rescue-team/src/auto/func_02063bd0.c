/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015c9c();                      /* extern */
M2C_UNK func_0203b4a8();                            /* extern */
M2C_UNK func_020625b4();    /* extern */
M2C_UNK func_02063c3c();                            /* extern */
M2C_UNK func_02063ca0();                /* extern */
extern s32 data_020decf8;
extern void *data_020e06c8;

void func_02063bd0(void) {
    func_02015c9c(data_020e06c8 + 0x364);
    func_02063ca0(2, M2C_FIELD((data_020decf8 + (M2C_FIELD(data_020e06c8, u8 *, 0x43E) * 2)), u16 *, 0x3C));
    func_0203b4a8();
    func_020625b4(data_020e06c8 + 0x44, 3, 0);
    func_02063c3c();
}
