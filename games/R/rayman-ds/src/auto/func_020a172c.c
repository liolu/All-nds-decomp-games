/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
s32 func_02046188();                     /* extern */
M2C_UNK func_0208d57c();            /* extern */
M2C_UNK func_0208e69c(); /* extern */
extern M2C_UNK data_020b913c;
extern u8 data_020b9140;
extern M2C_UNK data_020cff18;

void func_020a172c(void) {
    func_0208d57c(data_020b9140, 4, 0x186A0);
    func_0208e69c(0, data_020b9140, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b9140 * 4))), 0x5000, 0x186A0, 4, 0xC);
    func_0208e69c(2, data_020b9140, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b9140 * 4))), 0x46000, 0x186A0, 8, 0xD);
    func_0208e69c(3, data_020b9140, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b9140 * 4))), 0xC800, 0x186A0, 8, 0xC);
    func_0208e69c(1, data_020b9140, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b9140 * 4))), 0x10, 0x186A0, 4, 0xC);
    if (func_02046188(data_020b9140, 0) == 0) {
        return;
    }
    func_02046044(0);
    func_02045eb0(7, data_020b9140, 0, 1, -1, 0xFF, 0xFF, &data_020b913c);
}
