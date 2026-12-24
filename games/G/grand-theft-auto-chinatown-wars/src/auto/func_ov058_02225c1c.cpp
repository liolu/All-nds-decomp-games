/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7514(...);           
M2C_UNK func_020ac2f0(...);                 
M2C_UNK func_020ac968(...);      
M2C_UNK func_020ad218(...);                 
M2C_UNK func_020b400c(...);           
M2C_UNK func_020b61e8(...);   
s8 *func_ov058_02225820(...);             
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222e058;
extern M2C_UNK data_ov058_0222e068;

void func_ov058_02225c1c(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s8 *temp_r4_2;
    s32 var_r5_2;
    s8 *temp_r7;
    s8 *temp_r4;
    s32 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x138) == 0) {
        var_r5 = (s32) (0);
        temp_r4 = (s8 *) (arg0 + 0xE0);
        temp_r7 = (s8 *) (arg0 + 0xF0);
        do {
            func_020ad218(func_ov058_02225820(temp_r4, var_r5), 0x14);
            func_020ac2f0(func_ov058_02225820(temp_r4, var_r5), 0x32);
            func_020a6b2c(sp28, func_ov058_02225820(temp_r7, var_r5));
            func_020a7514(func_ov058_02225820(temp_r4, var_r5), sp28);
            func_020a6bcc(sp28);
            func_020b400c(sp20, func_ov058_02225820(temp_r7, var_r5));
            func_020ac968(func_ov058_02225820(temp_r4, var_r5), sp20, 0x10D00000);
            func_020a2660(sp20);
            var_r5 += 1;
        } while (var_r5 < 2);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov058_0222e068));
        func_020b61e8(&data_021ebfe2, 0x5A, sp18);
        func_02002a58(sp18);
        return;
    }
    var_r5_2 = (s32) (0);
    temp_r4_2 = (s8 *) (arg0 + 0xE0);
    do {
        func_020ad218(func_ov058_02225820(temp_r4_2, var_r5_2), 1);
        func_020ac2f0(func_ov058_02225820(temp_r4_2, var_r5_2), 0);
        func_020a6b2c(sp10, arg0 + 0x12C);
        func_020a7514(func_ov058_02225820(temp_r4_2, var_r5_2), sp10);
        func_020a6bcc(sp10);
        func_020b400c(sp8, arg0 + 0x12C);
        func_020ac968(func_ov058_02225820(temp_r4_2, var_r5_2), sp8, 0x10D00000);
        func_020a2660(sp8);
        var_r5_2 += 1;
    } while (var_r5_2 < 2);
    ((VC0 *) (((s8 *) arg0 + 0x12C)))->v();
    M2C_FIELD(arg0, u8 *, 0x138) = (u8) (0U);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222e058));
    func_020b61e8(&data_021ebfe2, 0x87, sp0);
    func_02002a58(sp0);
}
}
