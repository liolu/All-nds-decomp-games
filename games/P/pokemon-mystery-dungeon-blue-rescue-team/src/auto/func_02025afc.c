/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02021f98();              /* extern */
s32 *func_02022188();               /* extern */
extern s32 *data_020e03fc;

void func_02025afc(s32 arg0) {
    s32 *temp_r0;

    if (data_020e03fc == NULL) {
        temp_r0       = func_02022188(0x4C, 0xB);
        data_020e03fc = temp_r0;
        func_02021f98(temp_r0, 0x4C);
    }
    *data_020e03fc = arg0;
}
