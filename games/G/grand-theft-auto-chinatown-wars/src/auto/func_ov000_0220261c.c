/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7dd0();                 /* extern */
M2C_UNK func_020b8618();                 /* extern */
s32 func_ov000_022026b4();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02216b74;
extern M2C_UNK data_ov000_02216ecc;
extern M2C_UNK data_ov000_02216edc;
extern M2C_UNK data_ov000_02216ee4;

void func_ov000_0220261c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x3D) != 0) {
        if (func_ov000_022026b4() < (s32) M2C_FIELD(arg0, s32 *, 0x40)) {
            func_020b7dd0(arg0 + 0x1C, 0);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02216ee4));
            func_020a75c0(arg0 + 0x2C, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216edc));
            func_020b61e8(&data_021ebfe2, 0x3C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020b8618(arg0 + 0x1C, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216b74));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216ecc));
}
