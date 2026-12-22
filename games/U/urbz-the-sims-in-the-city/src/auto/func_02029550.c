/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02029184();                            /* extern */
M2C_UNK func_020293f4();                            /* extern */
s32 func_0206f5e8();                         /* extern */
M2C_UNK func_02071140();                            /* extern */
extern M2C_UNK data_02141d70;
extern s32 data_027c0004;
extern M2C_UNK data_027c0074;

void func_02029550(void) {
    if ((func_0206f5e8(1) == 1) || ((*((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C))) == 1) &&
                                    (M2C_FIELD(&data_02141d70, u16 *, 0xA) & 2))) {
        func_020293f4();
    }
    func_02029184();
    if (*((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C))) != 0) {
        return;
    }
    func_02071140();
}
