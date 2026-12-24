/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a7600(...); 
s32 func_020b77d0(...);                             
M2C_UNK func_020b7d30(...);              
M2C_UNK func_ov068_022277a4(...);        
M2C_UNK func_ov068_022277f8(...);              
M2C_UNK func_ov068_02227b64(...);        
M2C_UNK func_ov068_02227c54(...);         
M2C_UNK func_ov068_02227d90(...);                      
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov068_0222bad0;
extern M2C_UNK data_ov068_0222bc98;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_02227cc0(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;

    func_ov068_022277a4(sp24, arg0 + 0xC8);
    temp_r4 = (s32) (func_020a74d8(sp24));
    func_02016c74(sp24);
    if (temp_r4 != 0) {
        func_ov068_022277a4(sp1C, arg0 + 0xC8);
        func_020b7d30(sp1C, func_020b77d0(0x28));
        func_02016c74(sp1C);
        func_ov068_02227c54(arg0 + 0xEC, 0x2001E021, 1);
    }
    var_r4 = (s32) (0);
    do {
        func_ov068_022277f8(arg0 + 0x1C38, var_r4);
        func_ov068_02227d90();
        var_r4 += 1;
    } while (var_r4 < 4);
    func_ov068_022277a4(sp14, arg0 + 0xC8);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov068_0222bc98));
    func_02002008(sp10, 0x96);
    func_020a7600(&data_021ec67c, sp14, sp10, sp8);
    func_02002a58(sp8);
    func_02016c74(sp14);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222bad0));
    func_ov068_02227b64(arg0 + 0x1F34, sp0);
    func_02002a58(sp0);
}
}
