/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003c78();                    /* extern */
s32 func_0200bdec();                                /* extern */
M2C_UNK func_021078ec();                   /* extern */
extern M2C_UNK data_02177ba8;
extern void *data_027e0280;

s32 func_0203b194(s32 arg0) {
    s32 temp_r0;

    func_021078ec(&data_02177ba8);
    temp_r0 = func_0200bdec();
    func_02003c78(temp_r0 + 0x74, M2C_FIELD(data_027e0280, s32 *, 0x134) + (arg0 << 5));
    return temp_r0;
}
