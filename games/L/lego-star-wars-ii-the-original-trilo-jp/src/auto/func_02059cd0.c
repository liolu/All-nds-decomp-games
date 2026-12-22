/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02059d18();                            /* extern */
M2C_UNK func_0205a234();                            /* extern */
M2C_UNK func_020d2ab0();                     /* extern */
s32 func_020d31b0();                  /* extern */
extern M2C_UNK data_02102bcc;
extern M2C_UNK data_027e0340;

void func_02059cd0(void) {
    func_020d2ab0(3);
    func_020d31b0(&data_02102bcc, func_020d31b0(NULL, 0));
    M2C_FIELD(&data_027e0340, s8 *, 0x49) = 0;
    M2C_FIELD(&data_027e0340, s8 *, 0x48) = 0;
    func_02059d18();
    func_0205a234();
}
