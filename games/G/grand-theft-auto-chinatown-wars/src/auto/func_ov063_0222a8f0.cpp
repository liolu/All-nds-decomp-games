/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2a28(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6c54(...);               
M2C_UNK func_020a6d30(...); 
M2C_UNK func_020a6e68(...); 
s32 func_020a6f30(...);                       
M2C_UNK func_020a6ff0(...);                   
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                          
s32 func_020a7508(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020abe24(...); 
M2C_UNK func_020ad640(...);                 
M2C_UNK func_020ad8b4(...);              
M2C_UNK func_020adabc(...);              
M2C_UNK func_020b785c(...);           
s32 func_020b7be4(...);                          
M2C_UNK func_020b8bfc(...);                 
s32 func_ov063_0222663c(...);                    
M2C_UNK func_ov063_02229d84(...);                
M2C_UNK func_ov063_0222aa24(...);           
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222e5a4;

void func_ov063_0222a8f0(s8 *arg0, s32 arg1) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 temp_r5;

    func_02001c44(sp58);
    func_ov063_02229d84(arg0);
    func_ov063_0222aa24(arg0, arg1);
    if (func_020a7508(&data_021ec67c) != 0) {
        func_020a6ff0(&data_021ec67c);
    }
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020adabc(&data_021ec67c, 0);
        func_020ad8b4(&data_021ec67c, 0);
    }
    if (func_ov063_0222663c(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (func_020b7be4(arg0));
        func_020b8bfc(arg0, 0x64);
        func_020ad640(arg0, 0x1F);
        func_020a7004(arg0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        if (arg1 != 0) {
            if (func_020a6f30(&data_021ec67c) != 0) {
                func_020abcc4(sp2C, &data_021ec67c);
                temp_r5 = (s32) (func_020a6c54(sp2C, arg0));
                func_02016c74(sp2C);
                if (temp_r5 != 0) {
                    func_02002008(sp20, 0);
                    func_02002008(sp24, 0);
                    func_02002008(sp28, 2);
                    func_02001c34(sp40, sp28, sp24, sp20);
                    func_020a6e68(sp4C, arg0, sp40);
                    func_02001c54(sp58, sp4C);
                    func_020abe24(&data_021ec67c, sp58, 1, 1);
                }
            }
            func_020a3818(sp34, &data_ov063_0222e5a4);
            func_020a6d30(arg0, sp34, 0, 0);
        }
    }
    if (func_020a74d8(arg0) != 0) {
        ((VC0 *) ((arg0)))->v();
        func_020a2a28(sp18);
        func_020b785c(arg0, sp18);
        func_02016c74(sp18);
    }
}
}
