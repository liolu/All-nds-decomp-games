/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b6aac();
void func_020b5630();
void func_020b6adc();
extern M2C_UNK data_021ec68c;
void func_020b7450(s32 arg0) {
    s32 sp0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    u16 temp_r7;
    void *temp_r1;
    var_r6  = 0;
    sp0     = arg0;
    var_r5  = 0;
    temp_r4 = arg0 + 0xB8;
    do {
        temp_r7 = *((u16 *) (((s8 *) ((void *) func_020b6aac(temp_r4, var_r5))) + 6));
        var_r6 += (*((u16 *) (((s8 *) ((void *) func_020b6aac(temp_r4, var_r5))) + 4))) * temp_r7;
        var_r5 += 1;
    } while (((u32) var_r5) < 6U);
    temp_r1 = *((void **) (((s8 *) sp0) + 0x13C));
    *((s32 *) (((s8 *) temp_r1) + 0x34)) += var_r6;
    func_020b5630((s32) (&data_021ec68c), var_r6);
    temp_r0_2 = (sp0 = sp0 + 0xB8);
    func_020b6adc(temp_r0_2, 1);
}
