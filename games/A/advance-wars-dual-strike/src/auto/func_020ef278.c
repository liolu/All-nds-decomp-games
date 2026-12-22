/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003158(); /* extern */
M2C_UNK func_0200beb4();                    /* extern */
s32 func_020e3000();                                /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_02186764;
extern M2C_UNK data_02186bb4;
extern M2C_UNK data_02186bdc;
extern s32 data_027e027c;
extern void *data_027e0280;
extern s32 data_027e0284;

void func_020ef278(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    u8 temp_r6;

    temp_r4 = func_020e3000();
    temp_r6 =
        M2C_FIELD(((arg0 * 0x98) + M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x5A58)),
                  u8 *, 0x19);
    func_02115ea0(&data_02186bb4);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x4300, *((M2C_UNK *) ((s8 *) &data_02186764 + (temp_r4 * 4))));
    func_02003158(&data_02186bdc, temp_r6 << 5, (u16) ((arg2 + 0x10) << 5), 0x20);
}
