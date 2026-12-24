/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0209ef90(s32);                         /* extern */
extern u8 data_020d5e20;
extern s32 data_020d5e24;

void func_02008854(void) {
    if (data_020d5e20 == 0) {
        return;
    }
    func_0209ef90(data_020d5e24);
    data_020d5e20 = 0;
}
