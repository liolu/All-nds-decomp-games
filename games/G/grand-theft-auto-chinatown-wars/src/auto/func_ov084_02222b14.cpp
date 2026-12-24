/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020adbc0(...);        
s32 func_ov084_02221438(...);                          
M2C_UNK func_ov084_02222aa8(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov084_02225920;

void func_ov084_02222b14(s8 *arg0) {
    s32 sp10[2];

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (6);
    if (func_020aa570(arg0 + 0x390) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x390)))->v();
    }
    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) ((s32) (func_ov084_02221438() + 0x1C2));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov084_02225920));
    func_020adbc0(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_ov084_02222aa8(arg0);
}
}
