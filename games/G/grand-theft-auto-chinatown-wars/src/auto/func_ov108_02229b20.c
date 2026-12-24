/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a690c();                 /* extern */
M2C_UNK func_020a69a8();                    /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov108_0222df80;

void func_ov108_02229b20(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];

    func_020bd22c(sp20, &data_021ebfe9, 6, 0);
    func_020a68dc(arg0 + 0x1C, sp20);
    func_02016cf4(sp20);
    func_020a69a8(arg0 + 0x1C, 8);
    func_020a6d30(arg0 + 0x1C, arg0 + 0x24, 0, 0);
    func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30));
    func_020a690c(arg0 + 0x1C, 0x32);
    func_020a719c(arg0 + 0x1C, 0);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov108_0222df80));
    func_020a75c0(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
}
