/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
s32 func_ov013_02222248();
M2C_UNK func_ov013_022224c4();
extern M2C_UNK data_ov013_02228f78;
extern M2C_UNK data_ov013_022290e8;
extern M2C_UNK data_ov013_022293d0;
void func_ov013_02222438(void *arg0) {
    M2C_UNK sp0;
    s32 sp14[2];
    s32 spC[2];
    s32 *new_var;
    s32 sp4[2];
    *((s32 *) (0x81C + ((s8 *) arg0))) = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0x81C)))) < 0x10) {
        sp0 = arg0;
        do {
            func_01fff558(sp14, arg0, *((PAIR8 *) (&data_ov013_022290e8)));
            func_01fff558(spC, arg0, *((PAIR8 *) (&data_ov013_022293d0)));
            func_01fff558(sp4, arg0, *((PAIR8 *) (&data_ov013_02228f78)));
            new_var = &(*((s32 *) (((s8 *) arg0) + 0x81C)));
            func_ov013_022224c4(func_ov013_02222248(arg0 + 0x1C, *new_var), sp14, spC, sp4);
            func_02002a58(sp4);
            func_02002a58(spC);
            func_02002a58(sp14);
            *((s32 *) (((s8 *) arg0) + 0x81C)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x81C))) + 1);
        } while (((s32) (*((s32 *) (((s8 *) arg0) + 0x81C)))) < 0x10);
    }
}
