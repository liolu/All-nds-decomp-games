/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_ov027_02221300();                      /* extern */
M2C_UNK func_ov027_02221548();       /* extern */
extern M2C_UNK data_ov027_02222680;

void func_ov027_02221294(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov027_02221300();
    func_ov027_02221548(arg0 + 0x88, M2C_FIELD(arg0, s32 *, 0xD8),
                        M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0xDC)), u8 *, 0x36A));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov027_02222680));
    func_020a7790(arg0 + 0xE0, arg0 + 0xF8, sp8);
    func_02002a58(sp8);
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0x1E, 0);
    func_02002a58(sp0);
}
