/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c68(...);                   
s32 func_020a15a0(...);            
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
s32 func_020a74d8(...);                       
M2C_UNK func_ov078_0222377c(...); 
M2C_UNK func_ov078_0222a2ec(...);     
M2C_UNK func_ov078_0222abbc(...);              
M2C_UNK func_ov078_0222ad00(...);                
M2C_UNK func_ov078_0222ad60(...);                
extern M2C_UNK data_021ec67c;

void func_ov078_0222aaec(s8 *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 temp_r5;
    s32 temp_r5_2;

    func_ov078_0222a2ec(sp28, arg0 + 0x25E4);
    temp_r5 = (s32) (func_020a74d8(sp28));
    func_02016c68(sp28);
    if (temp_r5 != 0) {
        func_ov078_0222abbc(arg0 + 0x25E4, 1);
        if (func_020a74d8(arg0 + 0x2700) != 0) {
            func_020a7004(arg0 + 0x2700, 0, 0, 0, 0, 0, 1, 0, 0, 0);
            func_020a71f4(arg0 + 0x2700, 0);
            ((VC0 *) (((s8 *) arg0 + 0x2700)))->v();
        }
        func_ov078_0222a2ec(sp1C, arg0 + 0x25E4);
        func_020a6cf8(sp3C, &data_021ec67c);
        func_020a6cf8(sp30, sp1C);
        func_ov078_0222377c(sp24, sp3C, sp30);
        func_02001970(sp18, 0x14000);
        temp_r5_2 = (s32) (func_020a15a0(sp24, sp18));
        func_02016c68(sp1C);
        if (temp_r5_2 != 0) {
            func_ov078_0222ad60(arg0);
            return;
        }
        func_ov078_0222ad00(arg0);
    }
}
}
