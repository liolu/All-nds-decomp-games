/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020abc28();                         /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020acf10();                         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov060_02225518(); /* extern */
M2C_UNK func_ov060_02226bb0();      /* extern */
M2C_UNK func_ov060_02226c24();           /* extern */
M2C_UNK func_ov060_02226c34();                /* extern */
M2C_UNK func_ov060_02226c44();        /* extern */
M2C_UNK func_ov060_02226c64(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov060_022287e0;
extern M2C_UNK data_ov060_022287ec;
extern M2C_UNK data_ov060_02228bc8;

void func_ov060_02226ac8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];

    func_020abc28(arg0 + 0x1C);
    func_020acf10(arg0 + 0x1C);
    func_020aced0(arg0 + 0x1C);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a6b2c(sp8, arg0 + 0x1C);
    func_020a7e60(sp28, &data_021ec7a8, sp8, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp28);
    func_020aa800(sp28);
    func_020a6bcc(sp8);
    func_020a3818(sp10, &data_ov060_022287e0);
    func_020a3818(sp1C, &data_ov060_022287ec);
    func_ov060_02225518(arg0 + 0xEC, sp1C, sp10);
    M2C_FIELD(arg0, s32 *, 0xF4) = arg4;
    M2C_FIELD(arg0, s8 *, 0xF8)  = 0;
    if (arg2 != 0) {
        func_ov060_02226bb0(arg0 + 0x30, 1, 1);
        func_ov060_02226c24(arg0 + 0x30, 1);
        func_ov060_02226c34(arg0 + 0x30);
        func_ov060_02226c44(arg0 + 0x30, arg0 + 0x1C);
        func_ov060_02226c64(arg0 + 0x30, arg3, arg2, 1, 0, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov060_02228bc8));
    }
}
