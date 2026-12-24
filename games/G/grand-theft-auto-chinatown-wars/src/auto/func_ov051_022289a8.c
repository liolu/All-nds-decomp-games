/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov051_02228a14();                   /* extern */
M2C_UNK func_ov051_02228a24();                   /* extern */
M2C_UNK func_ov051_02228a60();                   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222df28;

void func_ov051_022289a8(s32 arg0) {
    func_020a854c(&data_021ec7a8, 0x4D6, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4FE, 0, 0xD2, 0, 1, 1, 1);
    func_ov051_02228a14(arg0 + 0x584);
    func_ov051_02228a24(arg0);
    func_ov051_02228a60(arg0 + 0x4D8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222df28));
}
