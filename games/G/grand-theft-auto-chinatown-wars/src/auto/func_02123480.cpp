/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0212298c(...);                
s32 func_02123368(...);                        
extern s8 * data_021f37c4;

s32 func_02123480(s32 *arg0, s32 *arg1) {
    s8 *temp_r6;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r7;
    s32 var_r0;

    temp_r4 = (s32) (*arg0);
    temp_r5 = (s32) (*arg1);
    temp_r6 = (s8 *) (data_021f37c4);
    temp_r7 = (s32) (func_0212298c(temp_r4, temp_r6 + 0x498, 0));
    var_r0 = (s32) (temp_r7 - func_0212298c(temp_r5, temp_r6 + 0x498, 0));
    if (var_r0 == 0) {
        return (s32) (func_02123368(temp_r4, temp_r5));
    }
    if (M2C_FIELD(data_021f37c4, s32 *, 0x6A0) == 0) {
        var_r0 = (s32) (0 - var_r0);
    }
    return (s32) (var_r0);
}
}
