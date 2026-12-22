/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02016fe4(); /* extern */
M2C_UNK func_02017330();                         /* extern */
extern M2C_UNK data_021a0a38;

void func_02038de4(void *arg0, s32 arg1) {
    func_02016fe4(arg0 + 0x22E4, 0x25, 1, &data_021a0a38, 2, 0x15);
    M2C_FIELD(arg0, s32 *, 0x2324) = arg1;
    func_02017330(arg0 + 0x22E4);
    M2C_FIELD(arg0, s8 *, 0x2334)  = 1;
    M2C_FIELD(arg0, s32 *, 0x2328) = (s32) M2C_FIELD(arg0, s32 *, 0x2324);
    M2C_FIELD(arg0, s32 *, 0x2338) = 0;
}
