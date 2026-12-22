/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02021d88(); /* extern */
s32 func_02033acc();                         /* extern */
M2C_UNK func_020369e0();                         /* extern */
extern void *data_0218c974;
extern M2C_UNK data_022d605c;
extern M2C_UNK data_027e0060;

s32 func_020361b4(void) {
    s32 temp_r0;

    func_020369e0(0xC3 - ((5 - M2C_FIELD(&data_022d605c, u8 *, 3)) * 0x23));
    func_02021d88(6, 0xC8, 0x58, &data_027e0060, 0x1000, 0x40A);
    temp_r0 = M2C_FIELD(data_0218c974, u16 *, 4) & 9;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_02033acc(0);
}
