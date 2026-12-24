/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2a28(...);                   
M2C_UNK func_020af480(...);       
M2C_UNK func_020b785c(...);           
extern M2C_UNK data_ov101_0222c558;
extern M2C_UNK data_ov101_0222bdf0;

void func_ov101_022229cc(s8 *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02002008(sp8, 0);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02001c34(sp14, sp10, spC, sp8);
    func_02001c54(arg0 + 0x74, sp14);
    ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    func_020a2a28(sp0);
    func_020b785c(arg0 + 0x30, sp0);
    func_02016c74(sp0);
    if (2 & M2C_FIELD(arg0, s32 *, 0x70)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222bdf0));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c558));
}
}
