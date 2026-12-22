/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003158(); /* extern */
M2C_UNK func_0200beb4();                    /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_02187798;
extern M2C_UNK data_021877a4;
extern M2C_UNK data_021877ac;
extern M2C_UNK data_0218b940;
extern u8 data_022d6638;
extern void *data_027e0280;

void func_020f8474(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x64) = 0;
    M2C_FIELD(arg0, s16 *, 0x66) = 0;
    func_02115ea0(&data_02187798);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x3300,
                  *((M2C_UNK *) ((s8 *) &data_0218b940 + (data_022d6638 * 4))));
    func_02115ea0(&data_021877a4);
    func_02003158(&data_021877ac, 0, 0x260, 0x20);
}
