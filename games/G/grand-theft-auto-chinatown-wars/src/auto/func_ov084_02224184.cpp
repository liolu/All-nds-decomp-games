/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02018054(...); 
M2C_UNK func_020a3818(...);        
s32 func_020a3da8(...);                       
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a8108(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_ov084_02224124(...);                
M2C_UNK func_ov084_02224284(...); 
M2C_UNK func_ov084_022242b8(...);  
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov084_02225598;
extern M2C_UNK data_ov084_02225644;
extern M2C_UNK data_ov084_02225b18;
extern M2C_UNK data_ov084_02225b20;

void func_ov084_02224184(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (0);
    if (func_020aa570(arg0 + 0x390) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x390)))->v();
    }
    func_ov084_02224284(arg0 + 0x450, 0x4C4, 1, 0xD2);
    func_020a3818(sp40, &data_ov084_02225644);
    func_02018054(arg0 + 0x390, sp40, &data_ov084_02225598, 1, 7, 0);
    func_020aa758(sp28, arg0 + 0x390);
    func_020a3818(sp34, &data_ov084_02225644);
    func_020a8108(&data_021ec7a8, sp34, 0, 0x4C3, 7, sp28);
    func_020aa800(sp28);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov084_02225b20));
    func_020a3818(sp1C, &data_ov084_02225644);
    func_02001970(sp18, 0x1E000);
    func_020a7674(&data_021ec67c, sp1C, sp18, sp10);
    func_02002a58(sp10);
    if (func_020a3da8(&data_ov000_02217e78) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov084_02225b18));
        func_ov084_022242b8(&data_ov000_02217e78, sp8);
        func_02002a58(sp8);
    }
    func_ov084_02224124(arg0);
}
}
