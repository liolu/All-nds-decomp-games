/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov097_0222878c();                   /* extern */
M2C_UNK func_ov097_022292b8(); /* extern */
M2C_UNK func_ov097_02229418();     /* extern */
M2C_UNK func_ov097_02229430();      /* extern */
extern M2C_UNK data_ov097_0222f374;
extern M2C_UNK data_ov097_02230610;

void func_ov097_02229244(void *arg0) {
    s32 sp4[2];
    s32 sp0[1];

    func_ov097_0222878c(arg0 + 0x2484);
    M2C_FIELD(arg0, s32 *, 0x2540) = (s32) (M2C_FIELD(arg0, s32 *, 0x2540) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2540) <= 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov097_02230610));
        func_ov097_022292b8(arg0 + 0x20E0, &data_ov097_0222f374, sp4);
        func_02002a58(sp4);
        return;
    }
    func_02002008(sp0, 6);
    func_ov097_02229418(arg0 + 0x20E0, sp0);
    func_ov097_02229430(arg0 + 0x20E0, 0xF, 0xA);
}
