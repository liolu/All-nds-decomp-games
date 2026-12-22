/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a8050();                            /* extern */
extern s32 data_020cfa6c;
extern s32 data_020cfa74;

void func_0207bb28(u32 arg0) {
    if (arg0 >= (u32) (data_020cfa74 - data_020cfa6c)) {
        return;
    }
    func_020a8050();
}
