/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov024_02223aa4(); /* extern */
s32 *func_ov024_02223ae4();              /* extern */
extern M2C_UNK data_ov024_022263f0;

void func_ov024_02223a64(void *arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_022263f0));
    func_ov024_02223aa4(arg0 + 0x13C, arg0 + 0x20, *func_ov024_02223ae4(arg0 + 0x3D0, M2C_FIELD(arg0, s32 *, 0x28)), sp0);
    func_02002a58(sp0);
}
