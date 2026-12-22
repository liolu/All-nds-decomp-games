/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205c638();                            /* extern */
M2C_UNK func_02064b08();                            /* extern */
M2C_UNK func_02096f04();                    /* extern */
M2C_UNK func_0209ba34();                         /* extern */
extern s32 data_020f48ec;
extern s16 data_021c2c6c;
extern s16 data_021c2c70;
extern s32 data_021c2c80;
extern M2C_UNK data_027c0000;

void func_02064b64(void) {
    func_0205c638();
    if (data_020f48ec == 0) {
        data_020f48ec = 1;
        func_02064b08();
        func_0209ba34(data_021c2c80);
    }
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 1);
    if (data_021c2c70 == data_021c2c6c) {
        return;
    }
    data_021c2c70 += 1;
    func_02096f04(0x0400006C, data_021c2c70);
}
