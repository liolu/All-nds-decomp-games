/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov065_022243bc(...);             
M2C_UNK func_ov065_0222444c(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov065_0222562c;
extern M2C_UNK data_ov065_022258b0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov065_02224350(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_ov065_022243bc(&data_ov000_02217e78);
    func_020a3818(sp8, &data_ov065_0222562c);
    func_020abd84(&data_021ec67c, sp8, 1);
    func_020abdb8(&data_021ec67c, 0x2D);
    func_ov065_0222444c(arg0);
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov065_022258b0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
