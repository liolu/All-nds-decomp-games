/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov082_02223674();
s32 func_ov082_02223968();
void func_020a80cc();
void func_020a3818();
s32 func_ov082_022235d4();
void func_ov082_02225b4c();
void func_ov082_02225b5c();
void func_ov082_02225bc8();
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern s32 data_ov082_02227e0c;
extern M2C_UNK data_ov082_02227ec4;
extern M2C_UNK data_ov082_02228188;

void func_ov082_02225a8c(s32 arg0) {
    s32 sp10[3];
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    do {
        if (*(u8 *) func_ov082_02223674(arg0 + 0x168, var_r4) == 0) {
            {
                s32 *obj = (s32 *) func_ov082_02223968(arg0 + 0x800, var_r4);
                (**(M2C_UNK(***)()) obj)(obj);
            }
            func_020a80cc((s32) &data_021ec7a8, 1);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    var_r7   = &data_ov082_02227ec4;
    var_r6   = &data_ov082_02227e0c;
    var_r4_2 = 0;
    do {
        func_020a3818((s32) sp10, (s32) var_r7);
        func_ov082_02225b4c(func_ov082_022235d4(arg0 + 0x2AC, var_r4_2), (s32) sp10, *var_r6);
        func_ov082_02225b5c(func_ov082_022235d4(arg0 + 0x2AC, var_r4_2));
        func_ov082_02225bc8(func_ov082_022235d4(arg0 + 0x2AC, var_r4_2));
        var_r4_2 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4_2 < 4);
    func_020a8364((s32) &data_021ec7a8, 0x4C6, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228188));
}
