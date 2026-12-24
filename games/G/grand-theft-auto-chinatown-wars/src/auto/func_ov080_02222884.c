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
extern M2C_UNK data_ov080_02229400;
extern M2C_UNK data_ov080_02229408;
extern M2C_UNK data_ov080_02229410;
extern M2C_UNK data_ov080_02229418;
extern M2C_UNK data_ov080_02229588;

void func_ov080_02222884(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x7C) = func_020af6c4(arg0, &data_ov080_02229588, 0);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov080_02229418));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x7C), 0, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov080_02229410));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x7C), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov080_02229408));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x7C), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229400));
}
