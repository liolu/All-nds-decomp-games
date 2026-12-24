/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a719c(...);              
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020be338(...);              
M2C_UNK func_020c02d0(...);         
s32 func_ov074_022287c4(...);                       
M2C_UNK func_ov074_022287d0(...);                   
M2C_UNK func_ov074_02228830(...);                   
M2C_UNK func_ov074_0222883c(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222de60;
extern M2C_UNK data_ov074_0222de84;

void func_ov074_0222872c(s32 arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    if (func_ov074_022287c4(arg0 + 0xB60) != 0) {
        func_ov074_022287d0(arg0 + 0xB60);
    }
    func_ov074_02228830(arg0 + 0x3A0);
    func_02002008(sp0, 0x96);
    func_020a3818(sp10, &data_ov074_0222de60);
    func_ov074_0222883c(arg0, sp10, sp0);
    func_020c02d0(&data_021ebfe9, 0xA, 1);
    func_020be338(&data_021ebfe9, 1);
    func_020adaa8(&data_021ec67c, 0, 1);
    func_020a3818(sp4, &data_ov074_0222de84);
    func_020abe24(&data_021ec67c, sp4, 1, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020a719c(&data_021ec67c, 0);
}
}
