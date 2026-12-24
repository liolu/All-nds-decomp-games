/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov063_02227ed8(...);                
M2C_UNK func_ov063_02227f70(...); 
s32 func_ov063_02227fd8(...);                  
s32 func_ov063_02228020(...);                       
extern M2C_UNK data_ov063_0222e77c;
extern M2C_UNK data_ov063_0222e8b8;

void func_ov063_0222bc50(s8 *arg0) {
    s32 sp4[3];
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;

    func_020af454();
    var_r4 = (s32) (0);
    if (func_ov063_02228020(arg0 + 0x1C) > 0) {
        temp_r7 = (s32) (arg0 + 0x1C);
        do {
            temp_r3 = (s32) (M2C_FIELD(arg0, s32 *, 0x22C));
            if (temp_r3 < 0x1F) {
                func_020a3818(sp4, (M2C_UNK *)((s8 *)&data_ov063_0222e8b8 + (temp_r3 * 0xC)));
                temp_r6 = (s32) (M2C_FIELD(arg0, s32 *, 0x22C));
                func_ov063_02227f70(func_ov063_02227fd8(temp_r7, var_r4), sp4, *((M2C_UNK *)((s8 *)&data_ov063_0222e77c + (temp_r6 * 4))), temp_r6, 0);
                M2C_FIELD(arg0, s32 *, 0x22C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x22C) + 1));
            }
            var_r4 += 1;
        } while (var_r4 < func_ov063_02228020(temp_r7));
    }
    func_ov063_02227ed8(arg0);
}
}
