/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
extern M2C_UNK data_ov068_0222c0b8;
extern M2C_UNK data_ov068_0222c0c0;
extern M2C_UNK data_ov068_0222c398;

void func_ov068_02223e88(void *arg0) {
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov068_0222c398, 0);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov068_0222c0c0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1A, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222c0b8));
}
