/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480(...);
extern M2C_UNK data_ov073_02230b08;
extern M2C_UNK data_ov073_02230e70;

void func_ov073_02222844(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02230e70));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02230b08));
}
}
