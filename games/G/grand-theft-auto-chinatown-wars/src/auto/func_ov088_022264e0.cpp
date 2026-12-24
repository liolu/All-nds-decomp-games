/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a1684(...);                 
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                             
s32 func_020a74f0(...);                             
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020ad9d0(...);              
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde58(...);         
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_ov088_022245e8(...);              
M2C_UNK func_ov088_02226610(...);           
M2C_UNK func_ov088_02226630(...);                
M2C_UNK func_ov088_02226640(...);                
M2C_UNK func_ov088_02226650(...);                
M2C_UNK func_ov088_02226660(...);                
M2C_UNK func_ov088_022267c8(...);                
M2C_UNK func_ov088_022267d8(...);                
M2C_UNK func_ov088_022267e8(...);                
s32 func_ov088_02226810(...);               
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov088_022264e0(s8 *arg0) {
    s32 var_r4;

    func_020a8454(&data_021ec7a8);
    if (func_020a74d8(arg0 + 0x1F50) != 0) {
        if (func_020a74f0(arg0 + 0x1F50) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x1F50)))->v();
        } else {
            func_020a72ac(arg0 + 0x1F50, 0);
        }
    }
    func_ov088_02226610(arg0 + 0x20F8, 0);
    func_ov088_02226630(arg0 + 0x2330);
    func_ov088_02226640(arg0 + 0x1F60);
    var_r4 = (s32) (0);
    do {
        func_ov088_022245e8(func_ov088_02226810(arg0 + 0x1FD8, var_r4), 0);
        var_r4 += 1;
    } while (var_r4 < 2);
    func_ov088_02226650(arg0 + 0x20F8);
    func_ov088_02226660(arg0 + 0xE80);
    func_ov088_022267c8(arg0 + 0x193C);
    func_ov088_022267d8(arg0 + 0x1AA8);
    func_ov088_022267e8(arg0 + 0xD8);
    if ((func_020aa570(arg0 + 0x1F48) != 0) && (func_020aa570(arg0 + 0x1F48) != 0)) {
        func_020a1684(arg0 + 0x1F48, 0);
        ((VC0 *) (((s8 *) arg0 + 0x1F48)))->v();
    }
    func_020ad9d0(&data_021ec67c, 6);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020bf1f8(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
}
}
