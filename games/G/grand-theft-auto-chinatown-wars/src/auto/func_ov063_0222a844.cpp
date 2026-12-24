/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_020a3818(...);        
s32 func_020aa570(...);                             
M2C_UNK func_020af480(...);       
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov063_02225668(...);     
M2C_UNK func_ov063_022267a0(...);           
M2C_UNK func_ov063_02229f38(...);                
M2C_UNK func_ov063_0222a8d8(...);           
M2C_UNK func_ov063_0222aaf8(...);             
M2C_UNK func_ov063_0222ab88(...); 
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov063_0222e598;
extern M2C_UNK data_ov063_0222ec80;

void func_ov063_0222a844(s8 *arg0) {
    s32 spC[3];
    s32 sp4[2];

    if (func_020aa570(arg0 + 0x228) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x228)))->v();
    }
    func_ov063_022267a0(arg0 + 0x378, 0);
    func_ov063_0222a8d8(arg0 + 0x35C, 0);
    func_ov063_0222aaf8(&data_ov000_02217e78);
    func_ov063_02225668(sp4, arg0 + 0x298);
    func_020a3818(spC, &data_ov063_0222e598);
    func_ov063_0222ab88(arg0 + 0x378, sp4, spC, 0x10E, 3);
    func_020b01b8(sp4);
    func_ov063_02229f38(arg0 + 0x378);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ec80));
}
}
