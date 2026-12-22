/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02067b54();                         /* extern */
M2C_UNK func_02091d60();                            /* extern */
extern s32 data_020e1938;
extern s32 data_020e1940;

void func_020a2654(void) {
    s32 temp_r4;

    temp_r4 = func_02067b54(0x64);
    func_02091d60();
    data_020e1940 = temp_r4;
    data_020e1938 = 1;
}
