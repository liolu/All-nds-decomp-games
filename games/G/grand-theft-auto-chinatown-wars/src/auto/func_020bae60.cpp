/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020abffc(...);       
M2C_UNK func_020ac300(...);                 
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020aca90(...);      
M2C_UNK func_020ace88(...);                 
M2C_UNK func_020ad208(...);                 
M2C_UNK func_020ad218(...);                 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
s32 func_020b7774(...);                        
M2C_UNK func_020b9c84(...);                 
M2C_UNK func_020baf68(...);                 
s32 func_020be358(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020bae60(s8 *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4;

    func_020af454();
    func_020b9c84(arg0, 0);
    func_02002008(sp8, 2);
    func_020a6cf8(spC, arg0 + 0x34);
    temp_r4 = (s32) (func_020be358(&data_021ebfe9, spC, sp8, 0));
    if (func_020a74d8(arg0 + 0x34) != 0) {
        if (temp_r4 != 0) {
            if (func_020b7774(0, 2) != 0) {
                func_020abffc(arg0 + 0x34, 5, -1, 0);
                func_020ac300(arg0 + 0x34, 0);
                func_020ad208(arg0 + 0x34, 0x50);
                func_020ad218(arg0 + 0x34, 0x1E);
                func_020ace88(arg0 + 0x34, 0xA);
                func_020ac9dc(arg0 + 0x34, 0x63100000);
            } else {
                func_020b400c(sp0, &data_021ec67c);
                func_020aca90(arg0 + 0x34, sp0, 0x60100000);
                func_020a2660(sp0);
            }
            ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
        } else {
            func_020a72ac(arg0 + 0x34, 0);
        }
    }
    if (func_020a74d8(arg0 + 0x7C) != 0) {
        if (temp_r4 != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x7C)))->v();
        } else {
            func_020a72ac(arg0 + 0x7C, 0);
        }
    }
    func_020baf68(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x24) = (s8) (0);
}
}
