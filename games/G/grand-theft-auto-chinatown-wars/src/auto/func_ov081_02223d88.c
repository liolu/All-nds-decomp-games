/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov081_02221120();              /* extern */
M2C_UNK func_ov081_02223dc8();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_022287b0;

void func_ov081_02223d88(s32 arg0) {
    s32 sp0[2];

    func_020b400c(sp0, &data_021ec67c);
    func_ov081_02223dc8(arg0 + 0x1C, sp0);
    func_020a2660(sp0);
    func_ov081_02221120(arg0 + 0x1C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov081_022287b0));
}
