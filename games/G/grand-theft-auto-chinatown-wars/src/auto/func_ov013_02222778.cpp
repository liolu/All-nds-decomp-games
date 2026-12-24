/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_020a6c54(...);                  
M2C_UNK func_020a8444(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ace08(...);        
M2C_UNK func_ov013_022227f4(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov013_022292e0;

void func_ov013_02222778(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = (s32) (func_020a6c54(sp8, arg0 + 0x2C));
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020a8444(&data_021ec7a8);
        if (func_020aa570(arg0 + 0x34) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
        }
        func_02016c80(arg0 + 0x24);
        func_ov013_022227f4(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_022292e0));
    func_020ace08(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
}
