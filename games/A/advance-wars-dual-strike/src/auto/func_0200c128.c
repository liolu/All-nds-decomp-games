/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02107d44();               /* extern */
s32 func_02107d88();               /* extern */
s32 func_02111a10();           /* extern */
s32 func_02111cd4();                         /* extern */
s32 func_02111ce8();                         /* extern */
s32 func_021164d4();                        /* extern */
extern s32 data_021ae3e4;
extern s32 data_021ae3e8;

void func_0200c128(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    temp_r5       = func_02111a10(0, 0x10000, 0x10);
    temp_r4       = func_02111cd4(0);
    temp_r6       = (func_02111ce8(0) & ~0xF) - ((temp_r4 + 0xF) & ~0xF);
    temp_r4_2     = func_02111a10(0, temp_r6, 0x10);
    data_021ae3e8 = func_02107d88(temp_r5, 0x10000, 0);
    data_021ae3e4 = func_02107d88(temp_r4_2, temp_r6, 0);
    temp_r0       = func_021164d4(0, 0);
    func_021164d4(func_02107d44(data_021ae3e8, temp_r0, 0x10), temp_r0);
}
