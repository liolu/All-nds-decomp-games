/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020ad194(...);                   
M2C_UNK func_ov073_02224fb4(...); 
M2C_UNK *func_ov073_02225068(...);             
M2C_UNK *func_ov073_02225070(...);             
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov073_02230000;
extern M2C_UNK data_ov073_02230084;
extern M2C_UNK data_ov073_022301f8;
extern M2C_UNK data_ov073_02230204;
extern M2C_UNK data_ov073_02230228;
extern M2C_UNK data_ov073_02230234;
extern M2C_UNK data_ov073_02230240;
extern M2C_UNK data_ov073_0223024c;
extern M2C_UNK data_ov073_02230258;
extern M2C_UNK data_ov073_02230324;

void func_ov073_02224e58(s32 arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_020ad194(&data_021ec67c);
    func_020a3818(sp6C, &data_ov073_02230000);
    func_020abe24(&data_021ec67c, sp6C, 1, 1);
    func_020abdb8(&data_021ec67c, 0xA);
    func_020ad194(arg0 + 0x58);
    func_020a3818(sp60, &data_ov073_02230084);
    func_020abe24(arg0 + 0x58, sp60, 1, 1);
    func_020abdb8(arg0 + 0x58, -2);
    func_020a3818(sp54, &data_ov073_02230324);
    func_ov073_02224fb4(&data_ov000_02218b24, sp54, 2);
    func_020a3818(sp48, &data_ov073_022301f8);
    func_020abe24(func_ov073_02225068(arg0 + 0x60, 0), sp48, 1, 1);
    func_020a3818(sp3C, &data_ov073_02230204);
    func_020abe24(func_ov073_02225068(arg0 + 0x60, 1), sp3C, 1, 1);
    func_020a3818(sp30, &data_ov073_02230240);
    func_020abe24(func_ov073_02225070(arg0 + 0x70, 0), sp30, 1, 1);
    func_020a3818(sp24, &data_ov073_0223024c);
    func_020abe24(func_ov073_02225070(arg0 + 0x70, 1), sp24, 1, 1);
    func_020a3818(sp18, &data_ov073_02230258);
    func_020abe24(func_ov073_02225070(arg0 + 0x70, 2), sp18, 1, 1);
    func_020a3818(spC, &data_ov073_02230228);
    func_020abe24(func_ov073_02225068(arg0 + 0x88, 0), spC, 1, 1);
    func_020a3818(sp0, &data_ov073_02230234);
    func_020abe24(func_ov073_02225068(arg0 + 0x88, 1), sp0, 1, 1);
}
}
