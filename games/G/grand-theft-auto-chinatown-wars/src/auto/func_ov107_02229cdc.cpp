/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a1664(...);                    
M2C_UNK func_020a1674(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                             
M2C_UNK func_020adcc0(...);              
M2C_UNK func_ov107_0222631c(...);                   
M2C_UNK func_ov107_02226568(...);                   
M2C_UNK func_ov107_02227730(...); 
M2C_UNK func_ov107_02227da4(...);                
M2C_UNK func_ov107_02229d7c(...);                      
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov107_0222bfc0;

void func_ov107_02229cdc(s8 *arg0) {
    s32 sp0[3];

    func_ov107_02229d7c();
    func_ov107_02226568(arg0 + 0x5F4);
    func_ov107_0222631c(arg0 + 0x1BC);
    func_020a3818(sp0, &data_ov107_0222bfc0);
    func_ov107_02227730(&data_ov000_02218b24, sp0, 1);
    func_020a1664(arg0 + 0x658, 0);
    func_020a1674(arg0 + 0x650, 0);
    func_020a1664(arg0 + 0x660, 0);
    func_020adcc0(&data_021ec67c, 0);
    if (func_020aa570(arg0 + 0x5B8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5B8)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_ov107_02227da4(arg0 + 0x184);
}
}
