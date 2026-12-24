/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a4e98();
void func_ov097_0222878c();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_ov097_0222877c();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov097_02230688;

void func_ov097_02228708(void *arg0) {
    s32 sp4[2];

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= 5) {
        if (func_020a4e98(&data_ov000_02217fe0, 0x4C0, 1, 0xF0, 0) != 0) {
            func_ov097_0222878c(arg0);
            return;
        }
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov097_02230688));
        func_020b61e8(&data_021ebfe2, 2, sp4);
        func_02002a58(sp4);
        return;
    }
    func_ov097_0222877c(arg0);
}
