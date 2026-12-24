/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();
M2C_UNK func_020af480();
M2C_UNK func_ov102_022224a0();
void *func_ov102_02223dc8();
s32 func_ov102_02224c20();
extern M2C_UNK data_ov102_0222796c;
extern M2C_UNK data_ov102_02227978;
extern M2C_UNK data_ov102_02227c3c;
extern M2C_UNK data_ov102_02227cfc;
extern M2C_UNK data_ov102_02228230;
void func_ov102_0222627c(void *arg0) {
    int sp0;
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    int new_var;
    s32 sp4[3];
    s32 var_r6;
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;
    sp0 = arg0;
    if ((long long) func_ov102_02224c20()) {
        var_r6                           = (*((s32 *) (((s8 *) sp0) + 0x70)) = 0);
        *((s8 *) (((s8 *) sp0) + 0x120)) = 1;
        var_r4                           = &data_ov102_02227cfc;
        var_r5                           = &data_ov102_02227c3c;
        do {
            new_var = !var_r4;
            func_020a3818(sp1C, var_r4);
            func_020a3818(sp28, var_r5);
            func_ov102_022224a0(func_ov102_02223dc8(sp0 + 0xA0, var_r6), sp28, sp1C);
            var_r6 += 1;
            if ((new_var && new_var) && new_var) {
            }
            var_r4 = (M2C_UNK *) (((s8 *) var_r4) + 0xC);
            var_r5 = (M2C_UNK *) (0xC + ((s8 *) var_r5));
        } while (var_r6 < 0x10);
        func_020a3818(sp4, &data_ov102_02227978);
        func_020a3818(sp10, &data_ov102_0222796c);
        func_ov102_022224a0(0x12C + sp0, sp10, sp4);
        func_020af480(sp0, *((PAIR8 *) (&data_ov102_02228230)));
    }
}
