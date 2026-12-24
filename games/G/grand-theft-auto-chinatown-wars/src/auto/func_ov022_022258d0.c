/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad6f0();              /* extern */
M2C_UNK func_020bd4b0(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov022_0222a9e8;
extern M2C_UNK data_ov022_0222ab24;

void func_ov022_022258d0(s32 arg0, s32 arg1) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_02016cf0(arg0, &data_ov022_0222ab24);
    func_02001ff8(sp18, arg1);
    func_020bd4b0(sp10, &data_021ebfe9, sp18, 0x11, 0xFFFF, 0);
    func_020ad684(arg0 + 0x1C, sp10);
    func_020a4e24(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov022_0222a9e8));
    func_020ad6f0(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
}
