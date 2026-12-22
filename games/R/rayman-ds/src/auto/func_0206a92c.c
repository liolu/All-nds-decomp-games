/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
extern s32 data_020b8910;
extern s32 data_020b8918;

void func_0206a92c(void) {
    if (data_020b8910 == data_020b8918) {
        return;
    }
    do {
        VBlankIntrWait();
    } while (data_020b8910 != data_020b8918);
}
