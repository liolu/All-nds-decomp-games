/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov060_02225830(...);              
s32 func_ov060_02225838(...);                       
M2C_UNK func_ov060_022282c0(...);                   
M2C_UNK func_ov060_022282d0(...);                      
M2C_UNK func_ov060_022282dc(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov060_0222881c;
extern M2C_UNK data_ov060_02228bf8;
extern M2C_UNK data_ov060_02229340;
extern M2C_UNK data_ov060_02229348;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_0222822c(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r4;

    func_02016cf0(arg0, &data_ov060_02229340);
    func_02004c58(&data_ov060_02229348);
    func_ov060_022282c0(arg0 + 0x21C);
    var_r4 = (s32) (0);
    if (func_ov060_02225838(arg0 + 0x1034) > 0) {
        do {
            func_ov060_02225830(arg0 + 0x1034, var_r4);
            func_ov060_022282d0();
            var_r4 += 1;
        } while (var_r4 < func_ov060_02225838(arg0 + 0x1034));
    }
    func_020a3818(sp8, &data_ov060_0222881c);
    func_ov060_022282dc(&data_ov000_02217e78, sp8, -0x5A);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228bf8));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
