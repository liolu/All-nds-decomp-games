/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);            
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af480(...);          
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov070_02227fec(...);        
M2C_UNK func_ov070_022293f0(...);        
M2C_UNK func_ov070_02229640(...);         
M2C_UNK func_ov070_022296ac(...);              
M2C_UNK func_ov070_02229a2c(...);        
M2C_UNK func_ov070_0222b328(...);         
M2C_UNK func_ov070_0222bdcc(...);              
M2C_UNK func_ov070_0222bde8(...);        
M2C_UNK func_ov070_0222be00(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f398;
extern M2C_UNK data_ov070_0222f3b0;

void func_ov070_0222bcdc(s32 arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r5;

    func_02001c44(sp30);
    func_020abcc4(sp28, &data_021ec67c);
    func_ov070_022293f0(sp20, arg0 + 0x1174);
    temp_r5 = (s32) (func_020a2a14(sp28, sp20));
    func_02016c74(sp20);
    func_02016c74(sp28);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f3b0));
        return;
    }
    func_ov070_0222bdcc(arg0 + 0x139C, 0);
    func_02001970(sp1C, 0x50000);
    func_ov070_0222bde8(arg0 + 0x139C, sp1C);
    func_ov070_0222b328(arg0 + 0x179C, 0x14, 0x1E);
    func_ov070_02229640(arg0 + 0x179C, 0x1E, 0x32);
    func_ov070_022296ac(arg0 + 0x179C, 1);
    func_ov070_02227fec(sp14, arg0 + 0xD0);
    func_ov070_0222be00(arg0 + 0x179C, sp14, 4, 2, 3, 1, 0xB4, 0);
    func_020b01b8(sp14);
    func_02001970(sp10, 0x50000);
    func_ov070_02229a2c(arg0 + 0x179C, sp10);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f398));
}
}
