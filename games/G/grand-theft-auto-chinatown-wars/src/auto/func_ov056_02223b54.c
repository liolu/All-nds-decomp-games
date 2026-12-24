/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b8b78();           /* extern */
M2C_UNK func_020b8b98();           /* extern */
M2C_UNK func_ov056_02223a84();                /* extern */
s32 func_ov056_02223b20();                          /* extern */
s32 func_ov056_02223bbc();                    /* extern */
extern M2C_UNK data_ov056_0222bc08;
extern M2C_UNK data_ov056_0222bc10;

void func_ov056_02223b54(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0xDC) = func_ov056_02223b20();
    if (func_ov056_02223bbc(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov056_0222bc10));
        func_020b8b98(arg0 + 0xAC, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222bc08));
        func_020b8b78(arg0 + 0xAC, sp0);
        func_02002a58(sp0);
    }
    func_ov056_02223a84(arg0);
}
