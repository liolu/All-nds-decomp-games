/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_ov055_0222a3c8();                /* extern */
extern M2C_UNK data_ov055_0222ce58;
extern M2C_UNK data_ov055_0222ce60;
extern M2C_UNK data_ov055_0222ce68;
extern M2C_UNK data_ov055_0222cec0;

void func_ov055_0222a324(void *arg0, s32 arg1) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020170a4(1);
    func_02016cbc(arg0 + 0x38, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov055_0222cec0, 1);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov055_0222ce68));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov055_0222ce60));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov055_0222ce58));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_ov055_0222a3c8(arg0);
}
