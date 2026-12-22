/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02061338();                     /* extern */
extern M2C_UNK data_022cad18;
extern M2C_UNK data_022cd0f0;

void func_0205f318(void) {
    if (M2C_FIELD(&data_022cd0f0, u8 *, 0x502) == 0) {
        func_0200b930(0x10002);
        M2C_FIELD(&data_022cd0f0, u8 *, 0x502) = 1U;
    }
    if ((u32) M2C_FIELD(&data_022cad18, u8 *, 0x108) < 3U) {
        M2C_FIELD(&data_022cad18, u8 *, 0x108) = (u8) (M2C_FIELD(&data_022cad18, u8 *, 0x108) + 1);
    } else {
        M2C_FIELD(&data_022cad18, u8 *, 0x108) = 0U;
    }
    func_02061338(1);
}
