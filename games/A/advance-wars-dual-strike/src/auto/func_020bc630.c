/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200ae60();                         /* extern */
M2C_UNK func_0200ae70();                         /* extern */
M2C_UNK func_020bc73c();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0280;
extern s32 data_027e0284;
extern M2C_UNK data_027e0288;

void func_020bc630(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = data_027e0280;
    func_0200ae70(*((M2C_UNK *) ((s8 *) &data_027e0288 + (data_027e0284 * 4))));
    temp_r5 = data_027e027c;
    func_0200ae60(*((M2C_UNK *) ((s8 *) &data_027e0288 + (data_027e0284 * 4))));
    func_020bc73c();
    func_0200ae60(temp_r5);
    func_0200ae70(temp_r4);
}
