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
M2C_UNK func_020ada7c();         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov027_02222690;
extern M2C_UNK data_ov027_02222698;
extern M2C_UNK data_ov027_022226a0;
extern M2C_UNK data_ov027_022226a8;
extern M2C_UNK data_ov027_022226b0;
extern M2C_UNK data_ov027_022226b8;

void func_ov027_0222110c(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020ada7c(&data_021ec67c, 0, 1);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov027_022226b8));
    func_020aadbc(func_020aac74(0), 0x24, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov027_022226b0));
    func_020aadbc(func_020aac74(0), 0x25, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov027_022226a8));
    func_020aadbc(func_020aac74(0), 0x22, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov027_022226a0));
    func_020aadbc(func_020aac74(0), 0x23, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov027_02222698));
    func_020aadbc(func_020aac74(0), 0x26, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov027_02222690));
    func_020aadbc(func_020aac74(0), 0x27, sp0);
    func_02002a58(sp0);
}
