/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020be358(...); 
s32 func_ov099_0222547c(...);                       
s32 func_ov099_02225480(...);                          
M2C_UNK func_ov099_02225484(...); 
M2C_UNK func_ov099_02225628(...);        
s32 func_ov099_02225634(...);               
s32 func_ov099_0222563c(...);                    
s32 func_ov099_022260ec(...);                          
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov099_02227d84;
extern M2C_UNK data_ov099_02227e18;
extern M2C_UNK data_ov099_02228080;

typedef struct { s32 a; s32 b; } PAIR8;
s32 func_ov099_02225324(s8 *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r4_2;
    s8 *temp_r5;
    s8 *temp_r6;

    temp_r0 = (s32) (func_ov099_022260ec());
    sp0 = (s32) (temp_r0);
    if (temp_r0 == -1) {
        return (s32) (0);
    }
    var_r4 = (s32) (0);
    if (func_ov099_0222563c(arg0 + 0x2C) > 0) {
        temp_r6 = (s8 *) (arg0 + 0x2C);
loop_4:
        if (func_ov099_0222547c(func_ov099_02225634(temp_r6, var_r4) + 0x1C) == 0) {
            func_ov099_02225634(temp_r6, var_r4);
            if (M2C_FIELD(arg0, s32 *, 0x1DC) == func_ov099_02225480()) {
                M2C_FIELD(arg0, s32 *, 0x1DC) += 1;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x1DC) >= 0xD) {
                    M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) (0);
                }
                return (s32) (0);
            }
        }
        var_r4 += 1;
        if (var_r4 >= func_ov099_0222563c(temp_r6)) {
            goto block_10;
        }
        goto loop_4;
    }
block_10:
    func_020a3818(sp1C, (M2C_UNK *)((s8 *)&data_ov099_02227e18 + (0xC * M2C_FIELD(arg0, s32 *, 0x1DC))));
    func_02001970(spC, 0x2000);
    if (func_020be358(&data_021ebfe9, sp1C, spC, 0) != 0) {
        return (s32) (0);
    }
    func_020a3818(sp10, (M2C_UNK *)((s8 *)&data_ov099_02227e18 + (0xC * M2C_FIELD(arg0, s32 *, 0x1DC))));
    temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x1DC));
    func_ov099_02225484(func_ov099_02225634(arg0 + 0x2C, sp0), sp10, *((M2C_UNK *)((s8 *)&data_ov099_02227d84 + (temp_r4 * 4))), temp_r4);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov099_02228080));
    func_ov099_02225628(func_ov099_02225634(arg0 + 0x2C, sp0), sp4);
    func_02002a58(sp4);
    M2C_FIELD(arg0, s32 *, 0x1DC) += 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1DC) >= 0xD) {
        M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) (0);
    }
    var_r4_2 = (s32) (0);
    if (func_ov099_0222563c(arg0 + 0x2C) > 0) {
        temp_r5 = (s8 *) (arg0 + 0x2C);
        do {
            func_ov099_0222547c(func_ov099_02225634(temp_r5, var_r4_2) + 0x1C);
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov099_0222563c(temp_r5));
    }
    return (s32) (1);
}
}
