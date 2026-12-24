/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
M2C_UNK func_ov013_022216a8();           /* extern */
M2C_UNK func_ov013_022218e8();           /* extern */
M2C_UNK func_ov013_02222280();           /* extern */
M2C_UNK func_ov013_022224fc();                   /* extern */
M2C_UNK func_ov013_02222564();                /* extern */
M2C_UNK func_ov013_022225c8();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov013_02228ec0;

void func_ov013_02222b1c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_ov013_022224fc(arg0 + 0x1F40);
    func_02016cbc(arg0 + 0x204C, arg2);
    if (arg1 != 0) {
        func_020ade9c(&data_021ec67c, 1);
        func_020ada7c(&data_021ec67c, 0, 1);
        func_020adaa8(&data_021ec67c, 1, 1);
        if ((u32) (M2C_FIELD(arg0, s32 *, 0x28) - 1) <= 1U) {
            func_ov013_022216a8(arg0 + 0x30, 1);
        }
        if (M2C_FIELD(arg0, s32 *, 0x28) == 3) {
            func_ov013_022218e8(arg0 + 0xCE0, 1);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_02228ec0));
        func_020a2eb0(sp0, 0xF, 1);
        func_02002a58(sp0);
        return;
    }
    func_ov013_022225c8(arg0 + 0x1F80, 0);
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x28) - 1) <= 1U) {
        func_ov013_022216a8(arg0 + 0x30, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 3) {
        func_ov013_022218e8(arg0 + 0xCE0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        func_ov013_02222280(arg0 + 0x16C0, 0);
    }
    func_ov013_02222564(arg0);
}
