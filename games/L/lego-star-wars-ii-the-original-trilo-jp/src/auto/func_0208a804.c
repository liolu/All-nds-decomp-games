/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0208ba28();                            /* extern */
M2C_UNK func_0208baa0();                            /* extern */
M2C_UNK func_0208cfd4();               /* extern */
extern M2C_UNK data_02109840;
extern M2C_UNK data_021098d8;

void func_0208a804(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        func_0208ba28();
        M2C_FIELD(arg0, u8 *, 0x85) = (u8) M2C_FIELD(&data_02109840, u8 *, 0xA0);
        func_0208cfd4(&data_021098d8, 3U);
        return;
    }
    func_0208baa0();
    func_0208cfd4(&data_021098d8, M2C_FIELD(arg0, u8 *, 0x85));
}
