/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_ov053_02221f6c();                /* extern */
extern M2C_UNK data_ov053_02226910;
extern M2C_UNK data_ov053_02226918;
extern M2C_UNK data_ov053_02226a90;

void func_ov053_02221f00(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov053_02226a90, 1);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov053_02226918));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 1, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov053_02226910));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1A, sp0);
    func_02002a58(sp0);
    func_ov053_02221f6c(arg0);
}
