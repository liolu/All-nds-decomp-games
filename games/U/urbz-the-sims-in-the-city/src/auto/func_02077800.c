/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020771b0();                     /* extern */
extern M2C_UNK data_02146ea4;

s32 func_02077800(u8 arg0) {
    if (M2C_FIELD(&data_02146ea4, u8 *, 9) != 0xB) {
        return 0;
    }
    M2C_FIELD(&data_02146ea4, u8 *, 9)  = arg0;
    M2C_FIELD(&data_02146ea4, s8 *, 8)  = 0;
    M2C_FIELD(&data_02146ea4, s16 *, 0) = 0x258;
    func_020771b0(1);
    return 1;
}
