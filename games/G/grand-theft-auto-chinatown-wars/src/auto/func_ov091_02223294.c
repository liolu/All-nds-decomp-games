/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020abc28();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b01d8();                         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov091_02226da0;
extern M2C_UNK data_ov091_02227608;

void func_ov091_02223294(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_020b01d8(arg0 + 0x7C);
    func_020abc28(arg0 + 0x54, arg2);
    M2C_FIELD(arg0, s8 *, 0x25) = arg3;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x26) = 0;
    M2C_FIELD(arg0, s8 *, 0x27) = 1;
    func_020a3818(sp4, &data_ov091_02226da0);
    func_020a6cf8(sp10, &data_021ec67c);
    func_020a2998(sp1C, sp10, sp4);
    func_020a2990(sp0, sp1C);
    if (func_020a2234(sp0, 0x64) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227608));
    }
}
