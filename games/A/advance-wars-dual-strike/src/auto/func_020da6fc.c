/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02020334();               /* extern */
M2C_UNK func_020c6ba8();                            /* extern */
M2C_UNK func_020c98f8();              /* extern */
M2C_UNK func_020d9ec4();          /* extern */
extern M2C_UNK data_022bfc08;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020da6fc(s32 arg0, M2C_UNK arg1) {
    void *temp_r3;

    func_02020334((u8) (arg0 + 7), &data_022bfc08);
    func_020d9ec4(arg1, &data_022bfc08);
    temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    func_020c98f8(M2C_FIELD(temp_r3, u8 *, 0x8E), M2C_FIELD(temp_r3, u8 *, 0x8F), M2C_FIELD(temp_r3, u8 *, 0x90),
                  M2C_FIELD(temp_r3, u8 *, 0x91));
    func_020c6ba8();
}
