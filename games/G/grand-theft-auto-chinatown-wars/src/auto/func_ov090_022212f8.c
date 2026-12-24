/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
extern M2C_UNK data_ov090_02227de0;
extern M2C_UNK data_ov090_02227de8;

void func_ov090_022212f8(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov090_02227de8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov090_02227de0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp0);
    func_02002a58(sp0);
}
