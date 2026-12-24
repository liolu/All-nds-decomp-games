/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);           
M2C_UNK func_02001ff8(...);           
M2C_UNK func_02002008(...);              
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a787c(...);                 
M2C_UNK func_020a7958(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7cc0(...);                 
M2C_UNK func_020b8744(...);                      
M2C_UNK func_ov069_022228fc(...);        
M2C_UNK func_ov069_022230d0(...);                
extern M2C_UNK data_021ebfe7;

void func_ov069_02224b74(s8 *arg0) {
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    func_020af454();
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020a72ac(arg0 + 0x48, 0);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a72ac(arg0 + 0x50, 0);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6cf8(spAC, arg0 + 0x1C);
        func_02001c54(arg0 + 0x64, spAC);
        func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_020b7cc0(arg0 + 0x1C, 1);
        func_020b8744(arg0 + 0x1C);
        func_020b7cc0(arg0 + 0x1C, 0);
    }
    if (func_020a74d8(arg0 + 0x1F4) != 0) {
        func_020a787c(arg0 + 0x1F4, 0xC8);
    }
    func_02002008(sp34, 1);
    func_02002008(sp38, 2);
    func_02002008(sp3C, 0);
    func_02001c34(sp88, sp3C, sp38, sp34);
    func_02001ff8(sp94, arg0 + 0x64);
    func_01ff91c0(spA0, sp94, sp88);
    func_ov069_022228fc(sp18, 0x1000);
    func_020a7958(&data_021ebfe7, spA0, 6, sp18, 0, 0);
    func_02002008(sp28, 1);
    func_02002008(sp2C, -2);
    func_02002008(sp30, 0);
    func_02001c34(sp64, sp30, sp2C, sp28);
    func_02001ff8(sp70, arg0 + 0x64);
    func_01ff91c0(sp7C, sp70, sp64);
    func_ov069_022228fc(sp18, 0x1000);
    func_020a7958(&data_021ebfe7, sp7C, 6, sp18, 0, 0);
    func_02002008(sp1C, 1);
    func_02002008(sp20, 0);
    func_02002008(sp24, 0);
    func_02001c34(sp40, sp24, sp20, sp1C);
    func_02001ff8(sp4C, arg0 + 0x64);
    func_01ff91c0(sp58, sp4C, sp40);
    func_ov069_022228fc(sp18, 0x1000);
    func_020a7958(&data_021ebfe7, sp58, 2, sp18, 0, 0);
    func_ov069_022230d0(arg0 + 0x21C);
}
}
