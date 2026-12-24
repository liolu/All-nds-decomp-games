/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200f990();                            /* extern */
M2C_UNK func_0200f9dc();                            /* extern */
M2C_UNK func_0200fa10();                            /* extern */
extern u8 data_020d5f8c;
extern s32 data_020d5f98;
extern s32 data_020d5f9c;

void func_0200faa4(void) {
    data_020d5f98 = 0;
    data_020d5f9c = 0;
    if (data_020d5f8c == 2) {
        func_0200fa10();
    }
    data_020d5f8c = 0;
    func_0200f9dc();
    func_0200f990();
}
