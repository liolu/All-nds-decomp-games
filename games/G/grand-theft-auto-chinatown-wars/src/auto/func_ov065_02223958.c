/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov065_02222948();                   /* extern */
M2C_UNK func_ov065_02222a24();                   /* extern */
M2C_UNK func_ov065_022234c4();              /* extern */
M2C_UNK func_ov065_022239b8();                   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_02225a20;

void func_ov065_02223958(s32 arg0) {
    func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
    func_ov065_02222948(arg0);
    func_ov065_02222a24(arg0);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov065_022234c4(arg0, 1);
    func_ov065_022234c4(arg0, 2);
    func_ov065_022239b8(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225a20));
}
