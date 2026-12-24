/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020abf08();                       /* extern */
M2C_UNK func_020adb48();        /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216d5c;
extern M2C_UNK data_ov000_02216d64;

void func_ov000_022033e0(void *arg0) {
    s32 sp0[2];

    if (func_020abf08(&data_021ec67c) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0x5A;
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216d64));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216d5c));
    func_020adb48(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
