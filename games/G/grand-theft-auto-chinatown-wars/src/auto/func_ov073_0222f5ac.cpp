/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020a24a4(...);                         
M2C_UNK func_020a267c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
M2C_UNK func_ov073_02224fb4(...); 
s32 func_ov073_0222de14(...);                          
M2C_UNK func_ov073_0222f6a8(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov073_02230000;
extern M2C_UNK data_ov073_0223030c;
extern M2C_UNK data_ov073_02230318;
extern M2C_UNK data_ov073_02230324;
extern M2C_UNK data_ov073_022308f0;
extern M2C_UNK data_ov073_02231660;
extern M2C_UNK data_ov073_02231668;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222f5ac(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov073_02231668);
    func_02004c58(&data_ov073_02231660);
    func_020b8d74(arg0 + 0x358, 0xB);
    func_020b8d74(arg0 + 0x360, 0x2C);
    func_020b8d74(arg0 + 0x4B0, 2);
    func_020b8d74(arg0 + 0x4B8, 0);
    func_020a3818(sp2C, &data_ov073_02230324);
    func_ov073_02224fb4(&data_ov000_02218b24, sp2C, 2);
    func_020a3818(sp20, &data_ov073_02230318);
    func_ov073_02224fb4(&data_ov000_02218b24, sp20, 2);
    func_020a3818(sp14, &data_ov073_02230000);
    func_ov073_0222f6a8(&data_ov000_02217e78, sp14, 0xA);
    func_020a3818(sp8, &data_ov073_0223030c);
    func_ov073_0222f6a8(&data_ov000_02217e78, sp8, 0x5A);
    func_020a24a4(arg0 + 0x7C4);
    func_020a267c(arg0 + 0x7C4, 0);
    func_ov073_0222de14();
    func_020a24a4();
    func_020a267c(func_ov073_0222de14(), 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_022308f0));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
