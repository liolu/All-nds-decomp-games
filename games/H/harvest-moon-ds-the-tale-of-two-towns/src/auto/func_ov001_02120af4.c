/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02120544();                          /* extern */
M2C_UNK func_ov001_02120a80();           /* extern */
extern M2C_UNK data_02052698;

void func_ov001_02120af4(s32 arg0) {
    func_ov001_02120a80((M2C_UNK *) ((s8 *) &data_02052698 + (arg0 << 7)), func_ov001_02120544());
}
