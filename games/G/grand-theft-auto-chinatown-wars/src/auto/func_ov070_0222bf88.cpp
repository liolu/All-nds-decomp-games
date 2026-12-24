/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);            
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af480(...);       
M2C_UNK func_ov070_022293f0(...);        
M2C_UNK func_ov070_022295fc(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f188;

void func_ov070_0222bf88(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp8, &data_021ec67c);
    func_ov070_022293f0(sp0, arg0 + 0x1174);
    temp_r5 = (s32) (func_020a2a14(sp8, sp0));
    func_02016c74(sp0);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_ov070_022295fc(arg0 + 0x1174, 0);
        M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f188));
    }
}
}
