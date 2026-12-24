/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a6e68(...); 
M2C_UNK func_020a7514(...);        
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020ab948(...); 
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov070_022293f0(...);     
s32 func_ov070_0222a3a0(...);      
M2C_UNK func_ov070_0222a408(...);     
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222f258;
extern M2C_UNK data_ov070_0222f260;
extern M2C_UNK data_ov070_0222f508;

void func_ov070_0222a1f0(s8 *arg0) {
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_02001c44(spA8);
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    func_020ada7c(&data_021ec67c, 0, 1);
    func_ov070_022293f0(sp58, arg0 + 0x1174);
    func_020a6b2c(sp50, sp58);
    func_020a7514(&data_021ec67c, sp50);
    func_020a6bcc(sp50);
    func_02016c74(sp58);
    func_020adaa8(&data_021ec67c, 1, 1);
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_ov070_022293f0(sp48, arg0 + 0x1174);
    func_020b400c(sp40, sp48);
    func_020a6cf8(sp9C, &data_021ec67c);
    if (func_ov070_0222a3a0(sp9C, sp40) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_020a2660(sp40);
    func_02016c74(sp48);
    if (var_r5 != 0) {
        func_ov070_022293f0(sp38, arg0 + 0x1174);
        func_02002008(sp2C, 0);
        func_02002008(sp30, -3);
        func_02002008(sp34, 4);
        func_02001c34(sp84, sp34, sp30, sp2C);
        func_020a6e68(sp90, sp38, sp84);
        func_02001c54(spA8, sp90);
        func_02016c74(sp38);
    } else {
        func_ov070_022293f0(sp24, arg0 + 0x1174);
        func_02002008(sp18, 0);
        func_02002008(sp1C, -3);
        func_02002008(sp20, -4);
        func_02001c34(sp6C, sp20, sp1C, sp18);
        func_020a6e68(sp78, sp24, sp6C);
        func_02001c54(spA8, sp78);
        func_02016c74(sp24);
    }
    func_02001ff8(sp60, spA8);
    func_ov070_0222a408(arg0 + 0x11C8, sp60);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f508));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov070_0222f260));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f258));
    func_020ab948(&data_021ebfe3, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
