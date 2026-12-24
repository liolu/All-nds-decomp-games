/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad6f0();              /* extern */
M2C_UNK func_020bd448(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov084_02225ec8;
extern M2C_UNK data_ov084_02225ed0;

void func_ov084_02223314(s32 arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_02001ff8(sp28);
    func_020bd448(sp20, &data_021ebfe9, 0, sp28, 0xC8, -1, 0);
    func_020ad684(arg0 + 0x1C, sp20);
    func_020a4e24(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov084_02225ed0));
    func_020ad6f0(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov084_02225ec8));
    func_02001970(sp14, 0x78000);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp14, spC);
    func_02002a58(spC);
}
