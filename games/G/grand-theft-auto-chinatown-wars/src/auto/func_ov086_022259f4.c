/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b77d0();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_020b8494();    /* extern */
u8 *func_ov086_02225854();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov086_02229998;
extern M2C_UNK data_ov086_0222a3c8;

void func_ov086_022259f4(s32 arg0) {
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0xE0) != 0) && (func_020a6f30(arg0 + 0xE0) != 0)) {
        func_020b7d30(arg0 + 0xE0, func_020b77d0(0x46));
        if (*func_ov086_02225854(arg0 + 0x108, 0) == 1) {
            func_02002008(sp1C, 1);
            func_020b8494(arg0 + 0xE0, 1, 0x2001E021, sp1C);
            return;
        }
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020a3818(sp20, &data_ov086_02229998);
        func_020b7f50(arg0 + 0xE0, sp20, 0, 0, 0x20000021, sp18, sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov086_0222a3c8));
        func_020b61e8(&data_021ebfe2, 0x23, spC);
        func_02002a58(spC);
    }
}
