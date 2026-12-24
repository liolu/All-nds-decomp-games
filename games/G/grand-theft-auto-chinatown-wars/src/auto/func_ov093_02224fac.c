/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020b4488();  /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov093_022244bc();                    /* extern */
M2C_UNK func_ov093_02225064();                /* extern */
M2C_UNK func_ov093_0222559c();                /* extern */
M2C_UNK func_ov093_02225704();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov093_022297b4;
extern M2C_UNK data_ov093_0222a0a8;
extern M2C_UNK data_ov093_0222a248;

void func_ov093_02224fac(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0xBB4) != 0) {
        func_ov093_02225704(arg0);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov093_0222a248));
        func_020b61e8(&data_021ebfe2, 0x1E, sp8);
        func_02002a58(sp8);
        return;
    }
    func_ov093_02225064(arg0 + 0x228);
    if (func_ov093_022244bc(arg0 + 0x228) != 0) {
        func_ov093_0222559c(arg0 + 0x1C);
        func_020a3818(sp10, &data_ov093_022297b4);
        M2C_FIELD(arg0, s32 *, 0xBB8) = func_020b4488(&data_021ebfe8, sp10, 5, 0x2710);
    } else {
        func_ov093_02225704(arg0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a0a8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
