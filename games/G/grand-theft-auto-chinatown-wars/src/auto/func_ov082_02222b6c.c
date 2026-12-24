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
extern M2C_UNK data_ov082_02228090;
extern M2C_UNK data_ov082_02228438;
extern M2C_UNK data_ov082_02228440;
extern M2C_UNK data_ov082_02228448;
extern M2C_UNK data_ov082_02228658;

void func_ov082_02222b6c(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x94) = func_020af6c4(arg0, &data_ov082_02228658, 0);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov082_02228090));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x94), 0, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov082_02228448));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x94), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov082_02228440));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x94), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228438));
}
