/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a77cc();           /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov054_02228ae0;

void func_ov054_02226558(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0) && (M2C_FIELD(arg0, u8 *, 0x3B8) != 0)) {
        func_020a77cc(sp18, arg0 + 0x1C8);
        temp_r5 = func_020a6c54(sp18, &data_021ec67c);
        func_020a6bcc(sp18);
        if (temp_r5 != 0) {
            func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
            M2C_FIELD(arg0, u8 *, 0x3B8) = 0U;
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov054_02228ae0));
            func_020b61e8(&data_021ebfe2, 0x3C, sp10);
            func_02002a58(sp10);
        }
    }
}
