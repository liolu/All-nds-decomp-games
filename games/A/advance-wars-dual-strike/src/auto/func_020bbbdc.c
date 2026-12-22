/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02082a18();              /* extern */
M2C_UNK func_020caea4();                         /* extern */
M2C_UNK func_020cb4a0();                            /* extern */
M2C_UNK func_ov005_0233993c();                   /* extern */
extern void *data_0217f3f8;
extern M2C_UNK data_022cc764;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bbbdc(void) {
    func_ov005_0233993c(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x38));
    func_020cb4a0();
    func_02082a18(&data_022cc764, M2C_FIELD((data_027e027c + (data_027e0284 * 4)), s32 *, 0x48) + 0x170);
    func_020caea4(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), s32 *, 0x48) + 0x170);
    M2C_FIELD(data_0217f3f8, s8 *, 1) = 2;
}
