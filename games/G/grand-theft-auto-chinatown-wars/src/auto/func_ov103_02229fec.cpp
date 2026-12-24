/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a8108(...); 
M2C_UNK func_020a827c(...);        
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020bf734(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222dabc;

void func_ov103_02229fec(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];

    if (func_020aa570(arg0 + 0x248) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x248)))->v();
    }
    func_020a3818(sp38, &data_ov103_0222dabc);
    func_020bf734(sp2C, &data_021ebfe9, sp38);
    func_020aa8d0(arg0 + 0x248, sp2C);
    func_020aa800(sp2C);
    func_020a3818(sp20, &data_ov103_0222dabc);
    func_020a827c(&data_021ec7a8, sp20);
    func_020aa758(sp8, arg0 + 0x248);
    func_020a3818(sp14, &data_ov103_0222dabc);
    func_020a8108(&data_021ec7a8, sp14, 0, 0x4D7, 7, sp8);
    func_020aa800(sp8);
}
}
