/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);                  
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af480(...);          
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f3f0;

void func_ov070_02227c38(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r4 = (s32) (func_020a2a14(sp0, arg0 + 0x7C));
    func_02016c74(sp0);
    if (temp_r4 == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f3f0));
    }
}
}
