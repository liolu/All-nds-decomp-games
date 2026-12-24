/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a7698(...);              
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020ad658(...);                    
M2C_UNK func_020b4054(...);              
M2C_UNK func_020b4124(...);              
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
s32 func_ov070_02227428(...);                       
M2C_UNK func_ov070_022274a0(...);        
M2C_UNK func_ov070_02227fd0(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222eb94;
extern M2C_UNK data_ov070_0222f400;
extern M2C_UNK data_ov070_0222f408;
extern M2C_UNK data_ov070_0222f410;
extern M2C_UNK data_ov070_0222f418;
extern M2C_UNK data_ov070_0222f420;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_02227e64(s32 arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    if (func_ov070_02227428(arg0 + 0x38) != 0) {
        func_ov070_022274a0(sp4C, arg0 + 0x38);
        func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov070_0222f420));
        func_020ace18(sp4C, sp44);
        func_02002a58(sp44);
        func_02016c68(sp4C);
    }
    if (func_ov070_02227428(arg0 + 0x68) != 0) {
        func_ov070_022274a0(sp3C, arg0 + 0x68);
        func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov070_0222f418));
        func_020ace18(sp3C, sp34);
        func_02002a58(sp34);
        func_02016c68(sp3C);
    }
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov070_0222f410));
    func_020ace08(&data_021ec67c, sp2C);
    func_02002a58(sp2C);
    func_020ad658(arg0 + 0x7C, 8);
    func_020b7d30(arg0 + 0x7C, 0x78);
    func_020b4054(sp6C, arg0 + 0x7C);
    func_02001970(sp28, 0xA000);
    func_ov070_02227fd0(sp78, sp6C, sp28);
    func_020b4124(arg0 + 0x7C, sp78);
    func_02002008(sp20, 1);
    func_02002008(sp24, 0x28);
    func_020a3818(sp60, &data_ov070_0222eb94);
    func_020b7f50(arg0 + 0x7C, sp60, 1, 1, 0x20002020, sp24, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov070_0222f408));
    func_020a7698(arg0 + 0x7C, sp18);
    func_02002a58(sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov070_0222f400));
    func_020a3818(sp54, &data_ov070_0222eb94);
    func_02001970(sp14, 0xA000);
    func_020a7674(arg0 + 0x7C, sp54, sp14, spC);
    func_02002a58(spC);
}
}
