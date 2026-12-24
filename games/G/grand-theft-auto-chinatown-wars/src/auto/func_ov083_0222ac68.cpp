/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_ov083_0222579c(...); 
extern M2C_UNK data_ov083_0222ca04;
extern M2C_UNK data_ov083_0222ca10;

void func_ov083_0222ac68(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(sp0, &data_ov083_0222ca10);
    func_020a3818(spC, &data_ov083_0222ca04);
    func_ov083_0222579c(arg0 + 0x1C, spC, sp0);
}
}
