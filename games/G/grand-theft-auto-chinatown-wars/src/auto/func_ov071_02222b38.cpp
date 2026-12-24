/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c54(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a297c(...);                   
M2C_UNK func_020a2a28(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020aa5f0(...);   
M2C_UNK func_020b8744(...);                         
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_ov071_02222c10(...);        
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02226a90;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02222b38(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];

    func_020a2a28(sp20);
    func_020a297c(sp18);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_02002008(sp14, 0x1E);
    func_020a6cf8(sp34, arg0 + 0x10C);
    func_020a1694(arg0 + 0xE0, sp34, sp14);
    func_020a6cf8(sp28, &data_021ec67c);
    func_02001c54(arg0 + 0x100, sp28);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov071_02226a90));
    func_ov071_02222c10(arg0 + 0x458, spC);
    func_02002a58(spC);
    if (func_020a74d8(arg0 + 0x1B0) != 0) {
        func_020a6b2c(sp4, arg0 + 0x1B0);
        func_02001970(sp0, 0x1000);
        func_020aa5f0(arg0 + 0xE0, sp4, sp0);
        func_020a6bcc(sp4);
        func_020b8744(arg0 + 0x1B0);
    }
    func_02016c68(sp18);
    func_02016c74(sp20);
}
}
