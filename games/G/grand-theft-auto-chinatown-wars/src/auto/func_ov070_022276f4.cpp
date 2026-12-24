/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020ad658(...);                    
M2C_UNK func_020b7d30(...);                 
s32 func_ov070_02227428(...);                    
M2C_UNK func_ov070_022274a0(...);     
M2C_UNK func_ov070_0222785c(...);                
M2C_UNK func_ov070_0222786c(...);        
M2C_UNK func_ov070_02227890(...);     
M2C_UNK func_ov070_0222789c(...);      
M2C_UNK func_ov070_022278c0(...);           
M2C_UNK func_ov070_022278c8(...);      
M2C_UNK func_ov070_022278ec(...);      
M2C_UNK func_ov070_022278f8(...);     
M2C_UNK func_ov070_02227904(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222ec30;
extern M2C_UNK data_ov070_0222f490;
extern M2C_UNK data_ov070_0222f498;
extern M2C_UNK data_ov070_0222f4a0;
extern M2C_UNK data_ov070_0222f4a8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_022276f4(s8 *arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_020ad658(arg0 + 0x7C, 8);
    if (func_ov070_02227428(arg0 + 0x38) != 0) {
        func_ov070_022274a0(sp34, arg0 + 0x38);
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov070_0222f4a8));
        func_020ace18(sp34, sp2C);
        func_02002a58(sp2C);
        func_02016c68(sp34);
    }
    if (func_ov070_02227428(arg0 + 0x68) != 0) {
        func_ov070_022274a0(sp24, arg0 + 0x68);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov070_0222f4a0));
        func_020ace18(sp24, sp1C);
        func_02002a58(sp1C);
        func_02016c68(sp24);
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov070_0222f498));
    func_020ace08(&data_021ec67c, sp14);
    func_02002a58(sp14);
    func_ov070_0222785c(arg0 + 0x84);
    func_ov070_0222786c(arg0 + 0x84, arg0 + 0x7C);
    func_02002008(sp10, 0xA);
    func_ov070_02227890(arg0 + 0x84, sp10);
    func_ov070_0222789c(arg0 + 0x84, 0x20002020, 0);
    func_ov070_022278c0(arg0 + 0x84, 0x3C);
    if (M2C_FIELD(arg0, u8 *, 0x149) != 0) {
        func_ov070_022278c8(arg0 + 0x84, 0x78, 0);
        func_020b7d30(arg0 + 0x7C, 0x78);
    } else {
        func_ov070_022278c8(arg0 + 0x84, 0xF, 0);
        func_020b7d30(arg0 + 0x7C, 0xF);
    }
    func_ov070_022278ec(arg0 + 0x84, 1, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov070_0222f490));
    func_ov070_022278f8(arg0 + 0x84, sp8);
    func_02002a58(sp8);
    func_ov070_02227904(arg0 + 0x84, 2, &data_ov070_0222ec30, 1, 0, 0);
}
}
