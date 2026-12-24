/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020a8364(...); 
M2C_UNK func_020bde44(...);         
M2C_UNK func_ov075_02223298(...);                
M2C_UNK func_ov075_0222378c(...);                
M2C_UNK func_ov075_02224478(...);     
M2C_UNK func_ov075_02224aa0(...);     
M2C_UNK func_ov075_02224b9c(...);     
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_02226120;
extern M2C_UNK data_ov075_02226248;
extern M2C_UNK data_ov075_02226258;
extern M2C_UNK data_ov075_02226260;

void func_ov075_02224abc(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020bde44(&data_021ebfe9, 0x32, 0);
    if (func_020a74d8(arg0 + 0x44C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x44C)))->v();
    }
    func_ov075_02223298(arg0 + 0x6C);
    func_ov075_0222378c(arg0 + 0x6C);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov075_02226260));
    func_ov075_02224b9c(arg0 + 0x6C, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov075_02226258));
    func_ov075_02224aa0(arg0 + 0x6C, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov075_02226120));
    func_ov075_02224478(arg0 + 0x6C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_02226248));
    func_020a77b0(arg0 + 0x88, sp10);
    func_02002a58(sp10);
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
}
}
