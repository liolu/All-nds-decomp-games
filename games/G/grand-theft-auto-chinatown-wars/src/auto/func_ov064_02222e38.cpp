/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a17e8(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020aa438(...);                         
s32 func_020aa570(...);                             
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde58(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_ov064_02222eb0(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov064_02225cac;
extern M2C_UNK data_ov064_02225cb8;

void func_ov064_02222e38(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];

    if (func_020aa570(arg0 + 0xA4) != 0) {
        func_020aa438(arg0 + 0xA4);
    }
    func_020a3818(sp8, &data_ov064_02225cb8);
    func_020a3818(sp14, &data_ov064_02225cac);
    func_ov064_02222eb0(arg0 + 0xA4, sp14, sp8);
    func_020a17e8(arg0 + 0xA4, 1, 1, 1, 1, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
}
}
