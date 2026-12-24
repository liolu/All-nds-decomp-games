/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();           /* extern */
M2C_UNK func_ov036_02224834();        /* extern */
M2C_UNK func_ov036_02224840();              /* extern */
extern M2C_UNK data_ov036_02227a30;
extern M2C_UNK data_ov036_02227ca0;

void func_ov036_022247e4(void *arg0, s32 arg1, s8 arg2) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov036_02227ca0);
    func_ov036_02224834(sp0, arg1);
    func_020b785c(arg0 + 0x1C, sp0);
    func_02016c74(sp0);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    func_ov036_02224840(arg1, 0);
    M2C_FIELD(arg0, s8 *, 0x30) = arg2;
    func_020af480(arg0, *(PAIR8 *) (&data_ov036_02227a30));
}
