/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003214();       /* extern */
M2C_UNK func_02003c78();                    /* extern */
s32 func_0200bdec();                       /* extern */
M2C_UNK func_0200c0e8();                         /* extern */
M2C_UNK func_021078ec();                   /* extern */
extern M2C_UNK data_02188520;
extern M2C_UNK data_02188538;
extern void *data_027e0280;

void func_0210300c(void) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0200bdec(&data_02188520);
    func_021078ec(&data_02188538);
    temp_r0 = func_0200bdec();
    func_02003c78(temp_r0 + 0x10C0, M2C_FIELD(data_027e0280, s32 *, 0x134));
    func_02003214(temp_r5, 0x200, 0x20);
    func_02003214(temp_r5 + 0x1E00, 0x220, 0x20);
    func_0200c0e8(temp_r5);
    func_0200c0e8(temp_r0);
}
