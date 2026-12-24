/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);           
M2C_UNK func_020a2a3c(...);         
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov036_02222840(...);    
M2C_UNK func_ov036_022230d8(...);                
M2C_UNK func_ov036_022250e8(...);                   

void func_ov036_022251b8(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov036_02222840(arg0 + 0x1C, 0, 9, 0x15);
    func_ov036_022250e8(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (0);
    if (func_020a74d8(arg0 + 0xAC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xAC)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0xB4) = (s8) (0);
    func_ov036_022230d8(arg0);
    func_020a2a3c(sp18, 0, 0);
    func_02016cbc(arg0 + 0xC8, sp18);
    func_02002a58(sp18);
    func_020a2a3c(sp10, 0, 0);
    func_02016cbc(arg0 + 0xD0, sp10);
    func_02002a58(sp10);
    func_020a2a3c(sp8, 0, 0);
    func_02016cbc(arg0 + 0xD8, sp8);
    func_02002a58(sp8);
    func_020a2a3c(sp0, 0, 0);
    func_02016cbc(arg0 + 0xE0, sp0);
    func_02002a58(sp0);
}
}
