/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a2eb0();         /* extern */
extern M2C_UNK data_ov036_02227c50;
extern M2C_UNK data_ov036_02227c78;
extern M2C_UNK data_ov036_02227c80;

void func_ov036_02225b40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov036_02227c78);
    func_02004c58(&data_ov036_02227c80);
    func_02016cbc(arg0 + 0x54C, arg1);
    func_02016cbc(arg0 + 0x554, arg2);
    func_02016cbc(arg0 + 0x55C, arg3);
    func_02016cbc(arg0 + 0x564, arg4);
    M2C_FIELD(arg0, s32 *, 0x544) = 0x1E;
    M2C_FIELD(arg0, s8 *, 0x548)  = 0;
    M2C_FIELD(arg0, s32 *, 0x540) = 0;
    M2C_FIELD(arg0, s32 *, 0x5F4) = 0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov036_02227c50));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
