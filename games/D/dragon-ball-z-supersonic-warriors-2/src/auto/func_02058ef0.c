/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008fd4();                            /* extern */
extern u8 data_020d6208;

void func_02058ef0(void) {
    if (data_020d6208 != 0xFF) {
        return;
    }
    func_02008fd4();
}
