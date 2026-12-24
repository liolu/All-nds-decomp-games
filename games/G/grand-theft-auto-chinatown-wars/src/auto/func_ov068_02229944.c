/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
void func_ov068_02228af4();
void func_020a1674();
void func_020a17e8();
void func_01fff558();
void func_ov068_022299b4();
void func_02002a58();
extern M2C_UNK data_ov068_0222b6e4;
extern M2C_UNK data_ov068_0222b6f0;
extern M2C_UNK data_ov068_0222bbd8;

void func_ov068_02229944(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];

    func_020a3818(sp10, &data_ov068_0222b6f0);
    func_020a3818(sp1C, &data_ov068_0222b6e4);
    func_ov068_02228af4(arg0 + 0x204C, sp1C, sp10);
    func_020a1674(arg0 + 0x204C, 1);
    func_020a17e8(arg0 + 0x204C, 1, 1, 0, 0, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov068_0222bbd8));
    func_ov068_022299b4(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
}
