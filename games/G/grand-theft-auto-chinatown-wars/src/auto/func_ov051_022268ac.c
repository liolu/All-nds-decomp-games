/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a723c();                 /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf34();                 /* extern */
M2C_UNK func_020abfbc();                 /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov051_0222698c();                          /* extern */
M2C_UNK func_ov051_022269a0();                /* extern */
M2C_UNK func_ov051_02226a08();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov051_0222e0a8;
extern M2C_UNK data_ov051_0222e0b0;
extern M2C_UNK data_ov051_0222e0b8;
extern M2C_UNK data_ov051_0222e7d8;

void func_ov051_022268ac(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1E) == 0) {
            M2C_FIELD(arg0, s32 *, 0x24) = func_ov051_0222698c();
            if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
                if (M2C_FIELD(arg0, s32 *, 0x24) > (s32) M2C_FIELD(arg0, s32 *, 0x28)) {
                    func_020abfbc(arg0 + 0x3C, 1);
                    func_ov051_022269a0(arg0);
                    M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
                }
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e0b8));
                func_020b61e8(&data_021ebfe2, 0xA, sp8);
                func_02002a58(sp8);
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x24) > (s32) M2C_FIELD(arg0, s32 *, 0x2C)) {
                func_ov051_02226a08(arg0);
                func_020abfbc(arg0 + 0x3C, 0);
                func_020abf34(arg0 + 0x3C, 0);
                func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e7d8));
                return;
            }
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e0b0));
            func_020b61e8(&data_021ebfe2, 0xA, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af454(arg0);
        func_020a723c(arg0 + 0x3C, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e0a8));
    }
}
