/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02004698();                   /* extern */
M2C_UNK func_0200c2d4();                            /* extern */
extern s16 data_022c5c18;
extern s16 data_027e0240;
extern s16 data_027e024c;
extern M2C_UNK func_0201cc5c;
extern M2C_UNK func_0201e034;

void func_0201cbd0(void *arg0) {
    s16 temp_r3;

    M2C_FIELD(arg0, s16 *, 0xE) = (s16) (M2C_FIELD(arg0, s16 *, 0xE) + 4);
    temp_r3                     = M2C_FIELD(arg0, s16 *, 0xE);
    if ((s32) temp_r3 >= 0x2F) {
        M2C_FIELD(arg0, M2C_UNK **, 8) = &func_0201cc5c;
        func_0200c2d4();
        return;
    }
    data_027e024c = -0x70 - temp_r3;
    data_027e0240 = -0x70 - M2C_FIELD(arg0, s16 *, 0xE);
    data_022c5c18 = M2C_FIELD(arg0, s16 *, 0xE);
    func_02004698(&func_0201e034);
}
