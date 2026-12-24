/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a1650(...);        
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a7298(...);                    
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);               
M2C_UNK func_020abecc(...);                    
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020ad47c(...);              
M2C_UNK func_020af480(...);          
M2C_UNK func_020bceb8(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov070_0222f2c8;

void func_ov070_0222a140(s32 arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020a14b8(sp14);
    func_02001970(sp10, 0x800);
    func_020a1694(sp14, arg0 + 0x114, sp10);
    func_020bceb8(sp8, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x120, sp8);
    func_02016c68(sp8);
    func_020abd84(arg0 + 0x120, arg0 + 0x114, 1);
    func_020a1650(sp0, sp14);
    func_020ad47c(arg0 + 0x120, sp0);
    func_020a17c8(sp0);
    func_020abecc(arg0 + 0x120, 1);
    func_020ac7d0(arg0 + 0x120, 0xC00000, 1);
    func_020a7298(arg0 + 0x120, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f2c8));
    func_020a17c8(sp14);
}
}
