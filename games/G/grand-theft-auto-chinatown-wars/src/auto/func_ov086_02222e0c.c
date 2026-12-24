/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
extern M2C_UNK data_ov086_0222a338;
extern M2C_UNK data_ov086_0222a340;
extern M2C_UNK data_ov086_0222a348;
extern M2C_UNK data_ov086_0222a5d0;
extern M2C_UNK data_ov086_0222a5ec;

void func_ov086_02222e0c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r0;

    func_020a2e2c(1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x34) == 1) {
        var_r0 = func_020af6c4(arg0, &data_ov086_0222a5d0, 0);
    } else {
        var_r0 = func_020af6c4(arg0, &data_ov086_0222a5ec, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0;
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov086_0222a348));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov086_0222a340));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov086_0222a338));
}
