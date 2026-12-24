/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_ov083_022278a4(...); 
M2C_UNK func_ov083_02228180(...);        

void func_ov083_02228154(s32 arg0) {
    s32 sp0[2];

    func_ov083_02228180(sp0, arg0 + 0x1C);
    func_ov083_022278a4(arg0 + 0x38C, sp0, 0, arg0 + 0x3E8);
    func_02016c68(sp0);
}
}
