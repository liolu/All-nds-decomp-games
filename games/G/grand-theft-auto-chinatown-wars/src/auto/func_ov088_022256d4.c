/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
s32 func_ov088_02225738();               /* extern */
s32 func_ov088_02225740();               /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222aa98;

void func_ov088_022256d4(void *arg0) {
    s32 sp8[1];
    s32 sp0[2];

    if ((s32) M2C_FIELD(arg0, s32 *, 0xAB8) < 5) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222aa98));
        func_02001968(sp8, func_ov088_02225740(arg0 + 0xAA4, M2C_FIELD(arg0, s32 *, 0xAB8)));
        func_020a7674(&data_021ec67c, func_ov088_02225738(arg0 + 0xA68, M2C_FIELD(arg0, s32 *, 0xAB8)), sp8, sp0);
        func_02002a58(sp0);
    }
}
