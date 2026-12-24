/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020ad194(...);                   
M2C_UNK func_020af7e4(...);            
M2C_UNK func_020b458c(...);              
M2C_UNK func_020bcdb4(...); 
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222dd40;
extern M2C_UNK data_ov074_0222dd4c;
extern M2C_UNK data_ov074_0222dd58;
extern M2C_UNK data_ov074_0222dd64;

void func_ov074_02223a34(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020bcdb4(sp14, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x48, sp14);
    func_02016c68(sp14);
    func_020a3818(sp40, &data_ov074_0222dd58);
    func_020abd84(arg0 + 0x48, sp40, 1);
    func_020abdb8(arg0 + 0x48, 0x10E);
    func_020bcdb4(spC, &data_021ebfe9, 6, 6, 0);
    func_020abc28(arg0 + 0x50, spC);
    func_02016c68(spC);
    func_020a3818(sp34, &data_ov074_0222dd4c);
    func_020abd84(arg0 + 0x50, sp34, 1);
    func_020abdb8(arg0 + 0x50, -0x2D);
    func_020bcdb4(sp4, &data_021ebfe9, 6, 5, 0);
    func_020abc28(arg0 + 0x58, sp4);
    func_02016c68(sp4);
    func_020a3818(sp28, &data_ov074_0222dd40);
    func_020abd84(arg0 + 0x58, sp28, 1);
    func_020abdb8(arg0 + 0x58, 0x87);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x19);
    func_02016c80(arg0 + 0x40);
    func_020a2e2c(1, 0);
    func_020a3818(sp1C, &data_ov074_0222dd64);
    func_020abe24(&data_021ec67c, sp1C, 1, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
    func_020ad194(&data_021ec67c);
    func_020b458c(&data_021ebfe8, 0);
}
}
