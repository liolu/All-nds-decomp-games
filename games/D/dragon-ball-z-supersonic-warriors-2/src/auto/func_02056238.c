/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008fd4();                            /* extern */
extern u8 data_020d61ec;

void func_02056238(void) {
    if (data_020d61ec != 0xFF) {
        return;
    }
    func_02008fd4();
}
