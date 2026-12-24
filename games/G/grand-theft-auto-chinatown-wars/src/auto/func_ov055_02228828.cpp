/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a2488(...);                             
M2C_UNK func_020a24a4(...);                         
M2C_UNK func_020a25b4(...);              
M2C_UNK func_020a25ec(...);              
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a268c(...);                    
M2C_UNK func_020a26e8(...);                         
s32 func_020a74d8(...);                          
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov055_02228904(...);           
M2C_UNK func_ov055_02229344(...);           
M2C_UNK func_ov055_0222955c(...);           
M2C_UNK func_ov055_022299cc(...);           
M2C_UNK func_ov055_02229e28(...);           
M2C_UNK func_ov055_02229f70(...);           
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222c918;

void func_ov055_02228828(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a2488(arg0 + 0x4E50) == 0) {
        func_020a24a4(arg0 + 0x4E50);
        func_020a268c(arg0 + 0x4E50, 0x83140000);
    }
    func_020b400c(sp10, &data_021ec67c);
    func_020a25b4(arg0 + 0x4E50, sp10);
    func_020a2660(sp10);
    func_020b400c(sp8, &data_021ec67c);
    func_020a25ec(arg0 + 0x4E50, sp8);
    func_020a2660(sp8);
    func_020a26e8(arg0 + 0x4E50);
    func_ov055_02228904(arg0, 0);
    func_ov055_02229344(arg0, 1);
    func_ov055_0222955c(arg0, 2);
    func_ov055_022299cc(arg0, 3);
    func_ov055_02229e28(arg0, 4);
    func_ov055_02229f70(arg0, 5);
    if (func_020a74d8(arg0 + 0x4E5C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4E5C)))->v();
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222c918));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
