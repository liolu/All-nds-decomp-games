/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
extern M2C_UNK data_ov109_0222edd8;

void func_ov109_02227d78(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_ov109_022260bc(sp0, arg0 + 0x1C);
    func_020a6cf8(sp8, sp0);
    func_02001c54(arg0 + 0x104, sp8);
    func_02016c68(sp0);
    M2C_FIELD(arg0, s8 *, 0x110) = 1;
    M2C_FIELD(arg0, s8 *, 0x111) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222edd8));
}
