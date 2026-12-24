/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020adb48();        /* extern */
M2C_UNK func_ov000_02203910();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_022160fc;
extern M2C_UNK data_ov000_0221673c;
extern M2C_UNK data_ov000_02217160;

void func_ov000_02203234(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov000_02217160);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_ov000_02203910(arg0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_0221673c));
    func_020aadbc(func_020aac74(0), 3, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022160fc));
    func_020adb48(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
