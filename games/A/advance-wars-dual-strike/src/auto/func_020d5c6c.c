/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200beb4();                    /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_02184838;
extern M2C_UNK data_0218b97c;
extern u8 data_022d6638;
extern void *data_027e0280;

void func_020d5c6c(s32 arg0) {
    func_02115ea0(&data_02184838);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + (arg0 << 5),
                  *((M2C_UNK *) ((s8 *) &data_0218b97c + (data_022d6638 * 4))));
}
