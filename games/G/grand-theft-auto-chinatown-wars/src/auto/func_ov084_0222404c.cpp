/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02018054(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_ov084_02223fb8(...);                
M2C_UNK func_ov084_02224120(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov084_02225598;
extern M2C_UNK data_ov084_02225644;
extern M2C_UNK data_ov084_02225b40;

void func_ov084_0222404c(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    func_02001c44(sp38);
    func_02002008(sp1C, 0x10E);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (1);
    func_ov084_02224120(&data_ov000_02217e78, 0);
    if (func_020aa570(arg0 + 0x390) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x390)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_020a3818(sp2C, &data_ov084_02225644);
    func_02018054(arg0 + 0x390, sp2C, &data_ov084_02225598, 1, 7, 0);
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov084_02225b40));
    func_020a3818(sp20, &data_ov084_02225644);
    func_02001970(sp18, 0x6000);
    func_020a7674(&data_021ec67c, sp20, sp18, sp10);
    func_02002a58(sp10);
    func_ov084_02223fb8(arg0);
}
}
