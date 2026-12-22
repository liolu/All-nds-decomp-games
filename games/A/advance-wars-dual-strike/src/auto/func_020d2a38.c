/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003158(); /* extern */
M2C_UNK func_0200bb9c();     /* extern */
M2C_UNK func_0200bbd0();                    /* extern */
M2C_UNK func_0200beb4();                    /* extern */
M2C_UNK func_020223f0();                /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_021846f8;
extern M2C_UNK data_02184700;
extern M2C_UNK data_0218470c;
extern M2C_UNK data_0218b904;
extern M2C_UNK data_0218b918;
extern void *data_022d621c;
extern u8 data_022d6638;
extern s32 data_027e027c;
extern void *data_027e0280;
extern s32 data_027e0288;

void func_020d2a38(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    if (arg0 >= 0x80) {
        func_020223f0(arg3, arg2 + 1);
    } else {
        func_020223f0(arg3, arg2);
    }
    if (data_027e027c == data_027e0288) {
        func_02115ea0(&data_02184700);
        func_0200bbd0(*((M2C_UNK *) ((s8 *) &data_0218b904 + (data_022d6638 * 4))), M2C_FIELD(data_022d621c, s32 *, 0x68));
        func_02115ea0(&data_021846f8);
        func_0200bb9c(&data_0218470c, M2C_FIELD(data_022d621c, s32 *, 0x6C), 0x20);
        return;
    }
    func_02115ea0(&data_02184700);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x3300,
                  *((M2C_UNK *) ((s8 *) &data_0218b918 + (data_022d6638 * 4))));
    func_02115ea0(&data_021846f8);
    func_02003158(&data_0218470c, 0, 0x260, 0x20);
}
