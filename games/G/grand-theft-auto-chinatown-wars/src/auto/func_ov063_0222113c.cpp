/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c80(...);                         
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020a7298(...);              
M2C_UNK func_020abd84(...);   
M2C_UNK func_020b40d4(...);                    
M2C_UNK func_020bd284(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222e5d4;

void func_ov063_0222113c(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];

    func_02016c80(arg0 + 0x40);
    func_02001970(sp24, 0x3800);
    func_02001970(sp20, 0x6000);
    func_020bd284(sp18, &data_021ebfe9, 0, 0, sp24, sp20, 0, 0);
    func_020a68dc(arg0 + 0x60, sp18);
    func_02016cf4(sp18);
    func_020a3818(sp34, &data_ov063_0222e5d4);
    func_020a6d30(arg0 + 0x60, sp34, 0, 0);
    func_020b40d4(arg0 + 0x60, 0);
    func_020a7004(arg0 + 0x60, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a71f4(arg0 + 0x60, 0);
    func_020a719c(arg0 + 0x60, 1);
    func_020a3818(sp28, &data_ov063_0222e5d4);
    func_020abd84(&data_021ec67c, sp28, 1);
    func_020a7298(&data_021ec67c, 0);
}
}
