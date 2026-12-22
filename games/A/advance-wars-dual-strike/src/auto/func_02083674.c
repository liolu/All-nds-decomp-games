/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02112e08();    /* extern */
extern M2C_UNK data_022cc028;

s32 func_02083674(M2C_UNK arg0) {
    if (M2C_FIELD(&data_022cc028, u8 *, 0x20) == M2C_FIELD(&data_022cc028, u8 *, 0x21)) {
        return 0;
    }
    func_02112e08((M2C_UNK *) ((s8 *) &data_022cc028 + (M2C_FIELD(&data_022cc028, u8 *, 0x20) * 2)), arg0, 2);
    M2C_FIELD(&data_022cc028, u8 *, 0x20) = (u8) (M2C_FIELD(&data_022cc028, u8 *, 0x20) + 1);
    if (M2C_FIELD(&data_022cc028, u8 *, 0x20) == 0x10) {
        M2C_FIELD(&data_022cc028, u8 *, 0x20) = 0U;
    }
    return 1;
}
