/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b83e0(); /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b89f4();                         /* extern */
M2C_UNK func_ov058_02225814();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov058_0222e038;

void func_ov058_02225d84(void *arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_ov058_02225814(sp2C, arg0 + 0x1C);
    func_020ad194(sp2C);
    func_02016c68(sp2C);
    func_020b89f4(arg0 + 0xD0);
    func_020b8618(arg0 + 0xD0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x138) == 0) {
        func_020b400c(sp24, &data_021ec67c);
        func_02002008(sp1C, 1);
        func_02002008(sp20, 0x28);
        func_020b83e0(arg0 + 0xD0, sp24, 0, 0, 0x10000100, sp20, sp1C);
        func_020a2660(sp24);
        func_020b7d30(arg0 + 0xD0, 0);
    } else {
        func_020b400c(sp14, arg0 + 0x12C);
        func_02002008(sp1C, 1);
        func_02002008(sp20, 0x28);
        func_020b83e0(arg0 + 0xD0, sp14, 0, 0, 0x10000100, sp20, sp1C);
        func_020a2660(sp14);
        func_020b7d30(arg0 + 0xD0, 0);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov058_0222e038));
    func_020b61e8(&data_021ebfe2, 0x5A, spC);
    func_02002a58(spC);
}
