/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201edf4(); /* extern */
M2C_UNK func_0202181c();                     /* extern */
M2C_UNK func_020bc774();                            /* extern */
s32 func_020bf1c8();                                /* extern */
s32 func_020bf1d0();                                /* extern */
M2C_UNK func_020c6ba8();                            /* extern */
M2C_UNK func_020d47c0();                            /* extern */
extern M2C_UNK data_0218375c;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020befd0(void) {
    s32 temp_r4;

    func_020d47c0();
    func_0202181c(0);
    func_020c6ba8();
    temp_r4 = func_020bf1d0();
    func_0201edf4(&data_0218375c, temp_r4, func_020bf1c8(), 1,
                  M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x14), 7, 0);
    func_020bc774();
}
