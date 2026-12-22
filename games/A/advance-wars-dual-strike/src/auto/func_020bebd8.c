/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8c9c();                     /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02023bc8();                   /* extern */
M2C_UNK func_020be948();                            /* extern */
M2C_UNK func_020fad78();                            /* extern */
M2C_UNK func_ov005_0233d3c4();                      /* extern */
extern M2C_UNK data_0218337c;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bebd8(void) {
    M2C_UNK (*temp_r0)();

    func_0200b930(0x10009);
    func_020be948();
    func_ov005_0233d3c4();
    func_01ff8c9c(1);
    func_01ff8d78(1);
    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(), 4);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_020fad78();
    func_02023bc8(&data_0218337c);
}
