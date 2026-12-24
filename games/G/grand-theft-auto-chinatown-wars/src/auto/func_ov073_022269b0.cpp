/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c68(...);                   
M2C_UNK func_0209a8ec(...);        
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020abc28(...);              
M2C_UNK func_020af480(...);          
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022310d0;

void func_ov073_022269b0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a6b2c(sp8, &data_021ec67c);
    func_0209a8ec(sp0, sp8);
    func_020abc28(arg0 + 0x24, sp0);
    func_02016c68(sp0);
    func_020a6bcc(sp8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022310d0));
}
}
