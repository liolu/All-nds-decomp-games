/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_01fff558();
void func_ov055_0222a324();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov055_0222bff8;
extern M2C_UNK data_ov055_0222c908;

void func_ov055_0222a2a0(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x4E54, 0, 1, 0);
    func_020b785c(arg0 + 0x4E5C, sp10);
    func_02016c74(sp10);
    func_020a3818(sp18, &data_ov055_0222bff8);
    func_020a6d30(arg0 + 0x4E5C, sp18, 1, 0);
    func_020b40d4(arg0 + 0x4E5C, 0x118);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov055_0222c908));
    func_ov055_0222a324(arg0 + 0x4D74, sp8);
    func_02002a58(sp8);
}
