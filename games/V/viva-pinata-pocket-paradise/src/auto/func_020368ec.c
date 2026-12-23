/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff84b8();              /* extern */
M2C_UNK func_01ffba70(); /* extern */
M2C_UNK func_02076fc8();                      /* extern */
M2C_UNK func_020839b4();                 /* extern */
M2C_UNK func_02083a18();                      /* extern */
extern M2C_UNK data_020afe00;

void func_020368ec(void *arg0) {
    func_01ff84b8(&data_020afe00, arg0 + 0xC8);
    func_02083a18(arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xD4) <= 8) {
        func_020839b4(arg0, 1);
        M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + 1);
    }
    if (M2C_FIELD(arg0, u16 *, 0xB6) == 0) {
        func_02076fc8(arg0);
    }
    func_01ffba70(arg0, arg0 + 0x2C, 0x28000, 0x28000, 0x28000);
}
