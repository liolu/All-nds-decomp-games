/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov097_0222878c();
void func_020af480();
void func_ov097_02229430();
extern M2C_UNK data_ov097_02230470;

void func_ov097_0222c2e4(void *arg0) {
    func_ov097_0222878c(arg0 + 0x2484);
    M2C_FIELD(arg0, s32 *, 0x2540) = (s32) (M2C_FIELD(arg0, s32 *, 0x2540) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2540) <= 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov097_02230470));
        return;
    }
    func_ov097_02229430((s32) (arg0 + 0x20E0), 0xF, 0xA);
}
