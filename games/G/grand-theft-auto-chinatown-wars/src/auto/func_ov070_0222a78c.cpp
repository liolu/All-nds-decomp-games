/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020ace18(...);        
M2C_UNK func_020af480(...);       
M2C_UNK func_ov070_022293f0(...);     
M2C_UNK func_ov070_022295f0(...);     
M2C_UNK func_ov070_02229a44(...);     
s32 func_ov070_02229cc4(...);                    
M2C_UNK func_ov070_0222a890(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222f200;
extern M2C_UNK data_ov070_0222f208;
extern M2C_UNK data_ov070_0222f210;
extern M2C_UNK data_ov070_0222f218;

void func_ov070_0222a78c(s8 *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a80cc(&data_021ec7a8, 1);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (2);
    if (func_ov070_02229cc4(arg0 + 0x1174) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f218));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0x168, 0, 1, 1, 1);
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov070_0222f210));
    func_020ace18(&data_021ec67c, sp30);
    func_02002a58(sp30);
    func_020a2a3c(sp28, 0, 0);
    func_ov070_022295f0(arg0 + 0x1174, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov070_0222f208));
    func_ov070_02229a44(arg0 + 0x1174, sp20);
    func_02002a58(sp20);
    func_ov070_022293f0(sp18, arg0 + 0x1174);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f200));
    func_ov070_0222a890(arg0 + 0x1B8C, sp18, sp10);
    func_02002a58(sp10);
    func_02016c74(sp18);
}
}
