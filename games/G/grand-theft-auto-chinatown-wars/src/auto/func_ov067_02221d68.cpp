/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                             
s32 func_020a74f0(...);                          
M2C_UNK func_020ac720(...);      
M2C_UNK func_020aca90(...);      
M2C_UNK func_020af454(...);                      
M2C_UNK func_020af480(...);       
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_022266e0;
extern M2C_UNK data_ov067_02226c68;

void func_ov067_02221d68(s8 *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x50) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) < 4) {
            if (func_020a74f0(arg0 + 0x50) != 0) {
                func_020a3818(sp8, (M2C_UNK *)((s8 *)&data_ov067_022266e0 + (0xC * M2C_FIELD(arg0, s32 *, 0x3C))));
                func_020ac720(arg0 + 0x50, sp8, 0x20D00000);
                func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226c68));
                return;
            }
            func_020a72ac(arg0 + 0x50, 0);
            return;
        }
        func_020af454(arg0);
        func_020b400c(sp0, &data_021ec67c);
        func_020aca90(arg0 + 0x50, sp0, 0x100000);
        func_020a2660(sp0);
        ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    }
}
}
