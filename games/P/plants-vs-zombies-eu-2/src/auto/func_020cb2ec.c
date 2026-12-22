/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b5888();                /* extern */
M2C_UNK func_020bd058();                            /* extern */
M2C_UNK func_020bd070();                     /* extern */
extern s32 data_02109eb8;
extern s8 data_021df69c;

void func_020cb2ec(void) {
    func_020bd070(1);
    func_020b5888(data_02109eb8, 0);
    func_020bd058();
    data_021df69c = 0;
}
