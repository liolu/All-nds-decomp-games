/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_ov083_02227898(...);        
M2C_UNK func_ov083_022278a4(...); 

void func_ov083_02227868(s32 arg0) {
    s32 sp0[2];

    func_ov083_02227898(sp0, arg0 + 0x1C);
    func_ov083_022278a4(arg0 + 0x1344, sp0, 1, arg0 + 0x13C4);
    func_02016c68(sp0);
}
}
