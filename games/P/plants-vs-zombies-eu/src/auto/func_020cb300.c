/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b5888();                /* extern */
M2C_UNK func_020bd06c();                            /* extern */
M2C_UNK func_020bd084();                     /* extern */
extern s32 data_02109ed8;
extern s8 data_021df6bc;

void func_020cb300(void) {
    func_020bd084(1);
    func_020b5888(data_02109ed8, 0);
    func_020bd06c();
    data_021df6bc = 0;
}
