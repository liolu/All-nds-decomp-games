/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02112e08();           /* extern */
extern void *data_0217d818;
extern s32 data_022cae38;
extern M2C_UNK data_022cae7c;

s32 func_0207bda4(u32 arg0) {
    if ((u32) M2C_FIELD(data_0217d818, u8 *, 0x34) <= arg0) {
        return 0;
    }
    func_02112e08(*((M2C_UNK *) ((s8 *) &data_022cae7c + (arg0 * 4))), data_022cae38, 0xC0);
    return 1;
}
