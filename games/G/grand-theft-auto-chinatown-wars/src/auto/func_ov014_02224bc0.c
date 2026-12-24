/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020abf44();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov014_02224c9c();                      /* extern */
s32 func_ov014_02224d80();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov014_02227810;
extern M2C_UNK data_ov014_02227978;
extern M2C_UNK data_ov014_02227980;
extern M2C_UNK data_ov014_02227988;
extern M2C_UNK data_ov014_02227998;

void func_ov014_02224bc0(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_ov014_02224c9c();
    temp_r4 = func_ov014_02224d80(arg0);
    func_020abf44(&data_021ec67c, 0);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov014_02227998));
    func_020aadbc(func_020aac74(0), 0x25, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov014_02227810));
    func_020aadbc(func_020aac74(0), 0x24, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov014_02227988));
    func_020aadbc(func_020aac74(0), 0x27, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov014_02227980));
    func_020aadbc(func_020aac74(0), 0x26, sp8);
    func_02002a58(sp8);
    if (temp_r4 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov014_02227978));
        func_020b61e8(&data_021ebfe2, temp_r4, sp0);
        func_02002a58(sp0);
    }
}
