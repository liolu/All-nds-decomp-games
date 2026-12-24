/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
s32 func_020a6c54(...);            
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af480(...);       
M2C_UNK func_ov080_02222adc(...);                
M2C_UNK func_ov080_0222403c(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_02229048;
extern M2C_UNK data_ov080_02229148;

void func_ov080_02226c00(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;

    func_ov080_0222403c(sp18, arg0 + 0x94);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp18) != 0) {
        func_ov080_0222403c(sp10, arg0 + 0x94);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp10) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp10);
    }
    func_02016c74(sp18);
    if (var_r4 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_ov080_0222403c(sp0, arg0 + 0x94);
        temp_r4 = (s32) (func_020a6c54(sp8, sp0));
        func_02016c74(sp0);
        func_02016c74(sp8);
        if (temp_r4 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229148));
            return;
        }
        func_ov080_02222adc(arg0 + 0x16C);
        func_ov080_02222adc(arg0 + 0x228);
        if (func_020aa570(arg0 + 0x100) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x100)))->v();
        }
        if (func_020aa570(arg0 + 0xBC) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0xBC)))->v();
        }
        M2C_FIELD(arg0, s8 *, 0x2E4) = (s8) (0);
        M2C_FIELD(arg0, s8 *, 0x2E5) = (s8) (0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229048));
    }
}
}
