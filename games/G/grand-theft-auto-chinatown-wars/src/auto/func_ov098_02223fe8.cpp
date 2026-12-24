/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6c54(...);               
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020aca90(...);      
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b7890(...);      
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b8494(...); 
M2C_UNK func_020b8c0c(...);                 
M2C_UNK func_ov098_022240d4(...);           
extern M2C_UNK data_021ec67c;

void func_ov098_02223fe8(s8 *arg0) {
    s32 var_r6;
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r4_2;

    func_ov098_022240d4(arg0, 0);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        var_r6 = (s32) (0);
        var_r4 = (s32) (0);
        if (func_020a6f30(arg0 + 0x24) != 0) {
            func_020b7890(sp14, arg0 + 0x24, 0);
            var_r6 = (s32) (1);
            if (func_020a6c54(sp14, arg0 + 0x1C) != 0) {
                var_r4 = (s32) (1);
            }
        }
        if (var_r6 != 0) {
            func_02016c68(sp14);
        }
        if (var_r4 != 0) {
            func_020b8c0c(arg0 + 0x24, 0);
            func_020b7d30(arg0 + 0x24, 0x78);
            func_02002008(sp10, 1);
            func_020b8494(arg0 + 0x24, 1, 0x20006021, sp10);
        }
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abcc4(sp8, arg0 + 0x1C);
        if (func_020a74d8(sp8) == 0) {
            var_r4_2 = (s32) (1);
        } else {
            var_r4_2 = (s32) (0);
        }
        func_02016c74(sp8);
        if (var_r4_2 != 0) {
            func_020b400c(sp0, &data_021ec67c);
            func_020aca90(arg0 + 0x1C, sp0, 0x100000);
            func_020a2660(sp0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
