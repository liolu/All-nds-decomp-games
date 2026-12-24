/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a7298(...);              
s32 func_020a74d8(...);                          
M2C_UNK func_020a7db4(...);                      
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020abe58(...); 
M2C_UNK func_020b4478(...);              
M2C_UNK func_020b7848(...);           
M2C_UNK func_020c05dc(...);   
M2C_UNK func_ov050_02221cd8(...);   
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov050_0222a070;

void func_ov050_02221c24(s8 *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x64) != 0) {
        func_020a7db4(arg0 + 0x5C);
    }
    func_020a8454(&data_021ec7a8);
    if (func_020aa570(arg0 + 0x50) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    }
    func_020a3818(sp8, &data_ov050_0222a070);
    func_020c05dc(&data_021ebfe9, sp8, 1);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020b7848(sp0, arg0 + 0x3C);
        func_020abe58(&data_021ec67c, sp0, 0, 0);
        func_02016c74(sp0);
    }
    func_ov050_02221cd8(&data_ov000_02219fc8, 0xD, 1);
    func_020a7298(&data_021ec67c, 1);
    func_020a3b24(0, 0);
    func_020b4478(&data_021ebfe8, 1);
    func_02016c80(arg0 + 0x68);
}
}
