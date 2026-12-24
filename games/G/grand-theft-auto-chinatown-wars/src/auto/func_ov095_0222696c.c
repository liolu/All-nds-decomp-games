/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a80f8();                   /* extern */
M2C_UNK func_020ab75c();                   /* extern */
M2C_UNK func_020abae8();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_ov095_02226a08();                /* extern */
M2C_UNK func_ov095_02226a60();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228cb0;

void func_ov095_0222696c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x580) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34)  = 0;
    func_020b785c(arg0 + 0x1B0, arg2);
    func_ov095_02226a08(arg0 + 0x584);
    M2C_FIELD(arg0, s8 *, 0x1A9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AB) = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    M2C_FIELD(arg0, s8 *, 0x39)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1AE) = 0;
    M2C_FIELD(arg0, s8 *, 0x3A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1AF) = 0;
    func_ov095_02226a60(arg0);
    M2C_FIELD(arg0, s32 *, 0x5CC) = arg3;
    func_020a80f8(&data_021ec7a8);
    func_020abae8(&data_021ebfe3, 1);
    func_020ab75c(&data_021ebfe3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228cb0));
}
