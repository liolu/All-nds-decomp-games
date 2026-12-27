/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200cadc();                            /* extern */
M2C_UNK func_ov001_020f5ba8();                      /* extern */
M2C_UNK func_ov001_021035e8();                /* extern */
M2C_UNK func_ov001_0211cba4();                      /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern M2C_UNK data_02052698;
extern u8 data_0205a798;

void func_ov001_021598b8(void) {
    func_ov001_02130b54(0xE3);
    func_ov001_0211cba4();
    func_ov001_020f5ba8();
    func_0200cadc();
    func_ov001_0212fd9c(0xE1B);
    func_ov001_021035e8((M2C_UNK *) ((s8 *) &data_02052698 + (data_0205a798 << 7)));
}
