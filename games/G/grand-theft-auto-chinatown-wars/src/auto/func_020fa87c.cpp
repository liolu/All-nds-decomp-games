/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a110c(...);                                
s32 func_020fa728(...);          
s32 func_020fa79c(...);                          
s8 func_020fa864(...);                         
M2C_UNK func_020faf30(...);                      
M2C_UNK func_020fb0f0(...);                 
M2C_UNK func_02136ea8(...);               

s32 func_020fa87c(s8 *arg0, s8 arg1) {
    s32 sp48[18];
    s32 sp0[18];
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s8 var_r1;

    var_r1 = (s8) (arg1);
    M2C_FIELD(arg0, s8 *, 1) = (s8) (0);
    if (var_r1 == -1) {
        temp_r5 = (s32) (func_020fa728(arg0, 0, sp0));
        temp_r0 = (s32) (func_020fa728(arg0, 1, sp48));
        if ((temp_r5 != 0) && (temp_r0 == 0)) {
            var_r1 = (s8) (0);
            goto block_17;
        }
        if ((temp_r5 == 0) && (temp_r0 != 0)) {
            var_r1 = (s8) (1);
            goto block_17;
        }
        if ((temp_r5 == 0) && (temp_r0 == 0)) {
            func_020fb0f0(arg0, 1);
            return (s32) (0);
        }
        var_r1 = (s8) (func_020fa864(M2C_FIELD(sp0, s32 *, 40), M2C_FIELD(sp48, s32 *, 40)));
        if (var_r1 == -1) {
            var_r1 = (s8) (func_020fa864(M2C_FIELD(sp0, s32 *, 44), M2C_FIELD(sp48, s32 *, 44)));
            if (var_r1 == -1) {
                var_r1 = (s8) (func_020fa864(M2C_FIELD(sp0, s32 *, 48), M2C_FIELD(sp48, s32 *, 48)));
                if (var_r1 == -1) {
                    var_r1 = (s8) (func_020fa864(M2C_FIELD(sp0, s32 *, 56), M2C_FIELD(sp48, s32 *, 56)));
                    if (var_r1 == -1) {
                        var_r1 = (s8) (func_020fa864(M2C_FIELD(sp0, s32 *, 60), M2C_FIELD(sp48, s32 *, 60)));
                        if (var_r1 == -1) {
                            var_r1 = (s8) (func_020fa864(M2C_FIELD(sp0, s32 *, 64), M2C_FIELD(sp48, s32 *, 64)));
                            if (var_r1 == -1) {
                                var_r1 = (s8) (0);
                            }
                        }
                    }
                }
            }
        }
        goto block_17;
    }
block_17:
    M2C_FIELD(arg0, s8 *, 2) = (s8) (var_r1);
    if (func_020fa79c(arg0) == 0) {
        func_020fb0f0(arg0, 1);
        return (s32) (0);
    }
    M2C_FIELD(arg0, s8 *, 0) = (s8) (1);
    temp_r5_2 = (s32) (func_020a110c());
    func_02136ea8(temp_r5_2, func_020a110c(), 0x2C);
    func_020faf30(arg0);
    return (s32) (1);
}
}
