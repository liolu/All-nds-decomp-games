#include "m2c.h"
void func_ov115_020e57c4(void);
void func_ov115_020e5850(void);
extern u32 data_ov115_020e8d00[];
s32 func_ov115_020e211c(void) {

    data_ov115_020e8d00[0x327] &= ~0x40000;
    data_ov115_020e8d00[0x327] &= ~0x20000;
    data_ov115_020e8d00[0x327] |= 0x200000;
    func_ov115_020e5850();
    func_ov115_020e57c4();
    return 1;
}
