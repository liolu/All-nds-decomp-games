/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a2488(...);                          
M2C_UNK func_020a257c(...);                      
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020ad6bc(...);                      
M2C_UNK func_020ad9d0(...);              
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_ov106_02223280(...);                      
s32 func_ov106_02223358(...);                          
M2C_UNK func_ov106_02223560(...);           
M2C_UNK func_ov106_022235c8(...);           
s32 func_ov106_022235dc(...);                    
M2C_UNK func_ov106_022235ec(...);                
M2C_UNK func_ov106_02223644(...);                      
s8 *func_ov106_02223650(...);             
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov106_02223414(s8 *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;

    if (func_020a74d8(arg0 + 0x5C0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5C0)))->v();
    }
    func_ov106_02223560(arg0, 0);
    if (arg1 != 0) {
        if (func_020a2488(arg0 + 0x5BC) != 0) {
            func_020a257c(arg0 + 0x5BC);
        }
        var_r4 = (s32) (0);
        if (func_ov106_022235dc(arg0) > 0) {
            do {
                func_ov106_022235c8(arg0, var_r4);
                if (func_ov106_02223358() != 0) {
                    func_ov106_022235c8(arg0, var_r4);
                    func_ov106_02223280();
                }
                var_r4 += 1;
            } while (var_r4 < func_ov106_022235dc(arg0));
        }
        func_ov106_022235ec(arg0 + 0x1C);
        var_r4_2 = (s32) (0);
        if (func_ov106_022235dc(arg0) > 0) {
            do {
                func_ov106_022235c8(arg0, var_r4_2);
                if (func_ov106_02223358() != 0) {
                    func_ov106_022235c8(arg0, var_r4_2);
                    func_ov106_02223644();
                }
                var_r4_2 += 1;
            } while (var_r4_2 < func_ov106_022235dc(arg0));
        }
        if (func_020a74d8(arg0 + 0x58C) != 0) {
            func_020ad6bc(arg0 + 0x58C);
        }
        if (func_020a74d8(arg0 + 0x594) != 0) {
            func_020a72ac(arg0 + 0x594, 0);
        }
        func_ov106_02223650(arg0 + 0x59C, 0);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov106_02223650(arg0 + 0x59C, 0), 0);
        }
        if (func_020a74d8(arg0 + 0x5AC) != 0) {
            func_020a72ac(arg0 + 0x5AC, 0);
        }
    }
    func_020adaa8(&data_021ec67c, 0, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020ad9d0(&data_021ec67c, 6);
}
}
