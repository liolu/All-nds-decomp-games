#include "m2c.h"
void func_ov115_020e08e4(void);
void func_ov115_020e0970(void);
extern u32 data_ov115_020e3de0[];
s32 func_ov115_020dd23c(void) {

    data_ov115_020e3de0[0x327] &= ~0x40000;
    data_ov115_020e3de0[0x327] &= ~0x20000;
    data_ov115_020e3de0[0x327] |= 0x200000;
    func_ov115_020e0970();
    func_ov115_020e08e4();
    return 1;
}
