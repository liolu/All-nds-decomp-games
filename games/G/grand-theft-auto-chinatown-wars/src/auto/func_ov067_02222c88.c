/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020acd88();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov067_02222d28();                   /* extern */
M2C_UNK func_ov067_02222d68();                   /* extern */
M2C_UNK func_ov067_02222d90();                   /* extern */
M2C_UNK func_ov067_02222e50(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov067_02226530;
extern M2C_UNK data_ov067_0222653c;
extern M2C_UNK data_ov067_02226b08;

void func_ov067_02222c88(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];

    func_ov067_02222d28(arg0 + 0x6D4);
    func_ov067_02222d68(arg0 + 0x6D4);
    func_ov067_02222d90(arg0 + 0x738);
    func_020a3818(sp10, &data_ov067_0222653c);
    func_020a3818(sp1C, &data_ov067_02226530);
    func_ov067_02222e50(arg0 + 0x6B4, sp1C, sp10);
    func_020a854c(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1, 1, 1);
    func_020acd88(&data_021ec67c);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226b08));
}
