/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7514(...);        
M2C_UNK func_020abe58(...);    
M2C_UNK func_020ac720(...);         
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7848(...);              
s32 func_ov073_02225068(...);                  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230234;
extern M2C_UNK data_ov073_02231258;
extern M2C_UNK data_ov073_02231260;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_022256f8(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020b7848(sp18, arg0 + 0xA0);
    func_020abe58(func_ov073_02225068(arg0 + 0x88, 0), sp18, 1, 0);
    func_02016c74(sp18);
    func_020a3818(sp20, &data_ov073_02230234);
    func_020ac720(func_ov073_02225068(arg0 + 0x88, 1), sp20, 0x100000);
    func_020a6b2c(sp10, arg0 + 0xA0);
    func_020a7514(&data_021ec67c, sp10);
    func_020a6bcc(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02231260));
    func_020b61e8(&data_021ebfe2, 0x64, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231258));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
}
