/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020017f8();              /* extern */
M2C_UNK func_0200c61c();                  /* extern */
M2C_UNK func_0200c630();                       /* extern */
M2C_UNK func_02096e64();                   /* extern */
M2C_UNK func_02096eac();                   /* extern */
extern M2C_UNK data_021e4bd8;
extern M2C_UNK data_027e0130;

void func_0200ecdc(s32 arg0) {
    s32 sp0[10];

    func_02096e64(&data_021e4bd8);
    func_0200c61c(sp0, arg0 + 0x10);
    if ((*(s32 *) sp0) != 0) {
        do {
            func_020017f8(&data_027e0130, (*(s32 *) sp0) + 8);
            func_0200c630(sp0);
        } while ((*(s32 *) sp0) != 0);
    }
    func_02096eac(&data_021e4bd8);
}
