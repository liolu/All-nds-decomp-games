/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02018054(...); 
M2C_UNK func_020a1664(...);                    
M2C_UNK func_020a1674(...);                    
M2C_UNK func_020a1684(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a8108(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa740(...);                   
M2C_UNK func_020aa800(...);                   
M2C_UNK func_ov050_022260d4(...);                   
M2C_UNK func_ov050_02226784(...);                
M2C_UNK func_ov050_022268c0(...);                
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_02229ea4;
extern M2C_UNK data_ov050_0222a01c;

void func_ov050_022267ec(s8 *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];

    func_ov050_022260d4(arg0 + 0x584);
    if (func_020aa570(arg0 + 0x564) != 0) {
        func_020a1684(arg0 + 0x564, 0);
        func_020a1664(arg0 + 0x564, 0);
        func_020a1674(arg0 + 0x564, 0);
        ((VC0 *) (((s8 *) arg0 + 0x564)))->v();
    }
    func_020a3818(sp28, &data_ov050_0222a01c);
    func_02018054(arg0 + 0x550, sp28, &data_ov050_02229ea4, 2, 7, 0);
    func_020aa740(sp10);
    func_020a3818(sp1C, &data_ov050_0222a01c);
    func_020a8108(&data_021ec7a8, sp1C, 0, 0x4D5, 7, sp10);
    func_020aa800(sp10);
    func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
    func_ov050_022268c0(arg0 + 0x5F8);
    func_ov050_02226784(arg0);
}
}
