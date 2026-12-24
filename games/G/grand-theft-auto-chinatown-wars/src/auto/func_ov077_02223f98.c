/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov077_02223744();
void func_020b2634();
s32 func_ov077_02223858();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020a7004();
s32 func_ov077_02223c54();
void func_ov077_02222f80();
void func_020b7b9c();
void func_020ad640();
void func_020af480();
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov077_02227290;

void func_ov077_02223f98(s32 arg0) {
    s32 var_r4;

    func_ov077_02223744(arg0 + 0x1FC);
    func_020b2634((s32) &data_ov000_02217fe0);
    var_r4 = 0;
    do {
        if ((func_020a74d8(func_ov077_02223858(arg0 + 0x334, var_r4)) != 0) &&
            (func_020a6f30(func_ov077_02223858(arg0 + 0x334, var_r4)) != 0)) {
            func_020a7004(func_ov077_02223858(arg0 + 0x334, var_r4), 0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    if (func_ov077_02223c54(arg0) != 0) {
        func_ov077_02222f80(arg0 + 0x2DC);
        func_020a7004(arg0 + 0x5C, 0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1, /* extra? */ 0, /* extra? */ 0,
                      /* extra? */ 0);
        func_020b7b9c(arg0 + 0x5C, 0);
        func_020ad640(arg0 + 0x5C, 8);
        func_020af480(arg0, *(PAIR8 *) (&data_ov077_02227290));
    }
}
