/* compiler: 1.2/sp3 */
#include "m2c.h"

u16 func_02087980();                             /* extern */
M2C_UNK func_02089254();                     /* extern */
M2C_UNK func_0209dbf8();                            /* extern */
extern M2C_UNK data_020f5504;
extern u16 data_021c2cc4;
extern u16 data_021c2cd4;
extern M2C_UNK (*data_021c2ce8)(M2C_UNK *, u16);
extern s32 data_021c2cfc;

u16 func_02087a5c(void) {
    if (data_021c2cfc != 7) {
        func_0209dbf8();
    }
    func_02089254(1);
    data_021c2cd4 = func_02087980(data_021c2cc4);
    if (data_021c2ce8 != NULL) {
        data_021c2ce8(&data_020f5504, data_021c2cd4);
    }
    return data_021c2cd4;
}
