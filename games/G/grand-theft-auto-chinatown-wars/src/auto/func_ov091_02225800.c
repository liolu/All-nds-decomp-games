/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020b787c();                             /* extern */
M2C_UNK func_ov091_02223d08();                   /* extern */
M2C_UNK func_ov091_02225374();                   /* extern */
M2C_UNK func_ov091_02225878();                   /* extern */
M2C_UNK func_ov091_02225920();                   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_02227448;

void func_ov091_02225800(s32 arg0) {
    func_020a80cc(&data_021ec7a8, 1);
    if ((func_020aa570(arg0 + 0x4A4) == 0) && (func_020b787c(arg0 + 0x4D8) != 0)) {
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
        func_ov091_02225878(arg0);
        func_ov091_02223d08(arg0);
        func_ov091_02225374(arg0);
        func_ov091_02225920(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227448));
    }
}
