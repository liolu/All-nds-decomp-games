/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020a6f74();
void func_020b7dd0();
void func_01fff558();
void func_020a75c0();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov009_02223720;
extern M2C_UNK data_ov009_022237e8;

void func_ov009_0222150c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10[2];
    s32 sp8[2];

    func_02016cf0(arg0, &data_ov009_022237e8);
    func_020bcfa0(sp10, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp10);
    func_02016c74(sp10);
    func_020a6d30(arg0 + 0x1C, arg2, 1, 0);
    func_020b40d4(arg0 + 0x1C, arg3);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020b7dd0(arg0 + 0x1C, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov009_02223720));
    func_020a75c0(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
}
