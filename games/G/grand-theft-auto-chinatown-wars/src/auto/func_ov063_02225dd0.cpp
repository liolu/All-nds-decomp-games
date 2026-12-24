/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a6d30(...);          
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a7650(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b40d4(...);                 
M2C_UNK func_020bd22c(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222eb48;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02225dd0(s8 *arg0) {
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];

    func_020af454();
    func_020bd22c(sp24, &data_021ebfe9, 0x4A, 0);
    func_020a68dc(arg0 + 0x1C, sp24);
    func_02016cf4(sp24);
    func_020a6d30(arg0 + 0x1C, arg0 + 0x2C, 0, 0);
    func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x38));
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222eb48));
        func_02001970(sp20, 0x64000);
        func_020a7650(&data_021ec67c, arg0 + 0x2C, sp20, sp18);
        func_02002a58(sp18);
    }
}
}
