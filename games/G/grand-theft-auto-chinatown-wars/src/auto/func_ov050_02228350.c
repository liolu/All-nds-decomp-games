/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a671c();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov050_02227d98();     /* extern */
extern M2C_UNK data_ov050_0222b700;

void func_ov050_02228350(void *arg0, s32 arg1) {
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    func_020a671c(sp0, arg1);
    func_ov050_02227d98(arg0, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b700));
}
