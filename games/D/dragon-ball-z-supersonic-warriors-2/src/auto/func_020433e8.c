/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(s32);                         /* extern */
extern u8 data_020d615c;
extern s32 data_020d6160;

void func_020433e8(void) {
    if (data_020d615c != 0xFF) {
        return;
    }
    func_02008798(data_020d6160);
    data_020d615c = 0;
}
