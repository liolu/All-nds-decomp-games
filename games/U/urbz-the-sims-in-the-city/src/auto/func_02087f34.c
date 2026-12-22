/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000ec8();                    /* extern */
M2C_UNK func_02001dac();       /* extern */
M2C_UNK func_02003254();              /* extern */
s32 func_020062ec();                             /* extern */
M2C_UNK func_0206d84c();                /* extern */
M2C_UNK func_0206d8d8();          /* extern */
extern M2C_UNK data_02113c0c;
extern M2C_UNK data_02113c20;
extern s32 data_021420d0;
extern s32 data_027c0004;

void func_02087f34(void) {
    s32 temp_r4;

    temp_r4                                              = data_021420d0 + 0x14;
    M2C_FIELD((temp_r4 + (data_027c0004 * 4)), s32 *, 4) = func_020062ec(data_027c0004);
    func_02003254(M2C_FIELD((data_021420d0 + (data_027c0004 * 4)), s32 *, 0x18), &data_02113c20);
    func_0206d8d8(0, &data_02113c0c);
    func_0206d84c(M2C_FIELD((data_021420d0 + (data_027c0004 * 4)), s32 *, 0x18), 0);
    func_02001dac(M2C_FIELD((data_021420d0 + (data_027c0004 * 4)), s32 *, 0x18), 0x7D0000, 0xB00000);
    func_02000ec8(M2C_FIELD((data_021420d0 + (data_027c0004 * 4)), s32 *, 0x18), 0x200008);
}
