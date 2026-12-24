/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34();
M2C_UNK func_02001c54();
M2C_UNK func_02002008();
M2C_UNK func_020af480();
M2C_UNK func_020b785c();
void *func_ov063_02224040();
s32 func_ov063_02224048();
void func_ov063_02224054();
extern M2C_UNK data_ov063_0222f138;
void func_ov063_0222976c(void *arg0, s32 arg1) {
    int sp0;
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4;
    void *temp_r4;
    s32 var_r5;
    sp0 = arg0;
    sp4 = arg1;
    func_ov063_02224054();
    var_r5 = 0;
    if (func_ov063_02224048(arg0 + 0x34) > 0) {
        do {
            func_02002008(sp14, 0);
            func_02002008(sp18, 0);
            func_02002008(sp1C, 0);
            func_02001c34(sp2C, sp1C, sp18, sp14);
            func_02001c54(func_ov063_02224040(sp0 + 0x34, var_r5), sp2C);
            var_r5 += 1;
        } while (var_r5 < func_ov063_02224048(sp0 + 0x34));
    }
    func_02002008(sp8, 0);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02001c34(sp20, sp10, spC, sp8);
    func_02001c54(sp0 + 0x24, sp20);
    *((s32 *) (((s8 *) sp0) + 0x30)) = 0;
    func_020b785c(sp0 + 0x1C, sp4);
    func_020af480(sp0, *((PAIR8 *) (&data_ov063_0222f138)));
}
