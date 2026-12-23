/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025474();                         /* extern */
M2C_UNK func_02095038();                         /* extern */
extern s32 data_020a8644;
extern s32 *data_020c3cc4;
extern void **data_020c3cc8;
extern void **data_020c3ccc;
extern M2C_UNK data_027e0000;

void func_02050afc(void) {
    if ((s32) * (u16 *) 0x04000006 <= 0xC1) {
        func_02095038(0x310);
    }
    if (*data_020c3cc4 != 0) {
        M2C_FIELD(*data_020c3cc8, M2C_UNK(**)(void **, s32), 0xC)(data_020c3cc8, 0);
        M2C_FIELD(*data_020c3ccc, M2C_UNK(**)(void **, s32), 0xC)(data_020c3ccc, 0);
        func_02025474(data_020a8644);
        *data_020c3cc4 = 0;
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (1 | M2C_FIELD(&data_027e0000, s32 *, 0x3FF8));
}
