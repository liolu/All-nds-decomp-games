/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020ac968(...);      
M2C_UNK func_020ad194(...);                   
M2C_UNK func_020b400c(...);           
M2C_UNK func_ov047_02223fb0(...);             
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov047_02225e74;
extern M2C_UNK data_ov047_02225e80;
extern M2C_UNK data_ov047_022266c0;

void func_ov047_02223efc(s8 *arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_ov047_02223fb0(&data_ov047_022266c0);
    if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a74d8(arg0 + 0x44) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
            func_020ad194(arg0 + 0x3C);
            func_020a3818(sp14, &data_ov047_02225e74);
            func_020abe24(arg0 + 0x3C, sp14, 0, 0);
            func_020b400c(sp0, arg0 + 0x44);
            func_020ac968(arg0 + 0x3C, sp0, 0x100000);
            func_020a2660(sp0);
            func_020ad194(&data_021ec67c);
            func_020a3818(sp8, &data_ov047_02225e80);
            func_020abd84(&data_021ec67c, sp8, 1);
            func_020abdb8(&data_021ec67c, 0xE6);
        }
        ((VC1 *) (((s8 *) arg0 + 0x3C)))->v();
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
}
}
