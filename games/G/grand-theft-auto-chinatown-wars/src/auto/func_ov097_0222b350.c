/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov097_0222878c();                   /* extern */
M2C_UNK func_ov097_02229418();     /* extern */
M2C_UNK func_ov097_02229430();      /* extern */
extern M2C_UNK data_ov097_02230318;

void func_ov097_0222b350(void *arg0) {
    M2C_UNK sp0;

    func_ov097_0222878c(arg0 + 0x2484);
    M2C_FIELD(arg0, s32 *, 0x2540) = (s32) (M2C_FIELD(arg0, s32 *, 0x2540) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2540) <= 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov097_02230318));
        return;
    }
    func_02002008(&sp0, 0xA);
    func_ov097_02229418(arg0 + 0x20E0, &sp0);
    func_ov097_02229430(arg0 + 0x20E0, 0xF, 0xA);
}
