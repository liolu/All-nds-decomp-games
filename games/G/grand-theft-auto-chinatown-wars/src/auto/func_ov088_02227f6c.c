/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
s32 func_ov088_02225738();
void func_02001c54();
s32 func_ov088_02225740();
s32 func_02002010();
void func_ov088_02227ff4();
void func_ov088_02228060();
void func_ov088_02228140();
void func_020af480();
extern s32 data_ov088_02229ec4;
extern M2C_UNK data_ov088_0222a2c8;
extern M2C_UNK data_ov088_0222aa90;

void func_ov088_02227f6c(s32 arg0, s32 arg1) {
    s32 sp4[3];
    s32 sp0;
    M2C_UNK *var_r6;
    s32 var_r4;
    s32 *var_r5;

    var_r4                        = 0;
    var_r6                        = &data_ov088_0222a2c8;
    var_r5                        = &data_ov088_02229ec4;
    sp0                           = arg1;
    M2C_FIELD(arg0, s32 *, 0xAB8) = 0;
    do {
        func_020a3818((s32) sp4, (s32) var_r6);
        func_02001c54(func_ov088_02225738(arg0 + 0xA68, var_r4), (s32) sp4);
        func_02002010(func_ov088_02225740(arg0 + 0xAA4, var_r4), *var_r5);
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r5 = (s32 *) ((s8 *) var_r5 + 4);
    } while (var_r4 < 5);
    func_ov088_02227ff4(arg0 + 0x1C);
    func_ov088_02228060(arg0 + 0x90);
    func_ov088_02228140(arg0 + 0x2E8, sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222aa90));
}
