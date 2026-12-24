/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7b9c();
void func_020a75ac();
void func_020a71f4();
void func_020a723c();
void func_020ad658();
void func_020b7cc0();
void func_02001c54();
s32 func_020b7be4();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov090_02227d58;

void func_ov090_02225e38(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];

    func_020bcfa0(sp14, &data_021ebfe9, arg1, 0, 0x11, 0);
    func_020b785c(arg0 + 0x1C, sp14);
    func_02016c74(sp14);
    func_020a6d30(arg0 + 0x1C, arg2, 0, 0);
    func_020b40d4(arg0 + 0x1C, arg3);
    func_020b7b9c(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020a723c(arg0 + 0x1C, 2);
    func_020ad658(arg0 + 0x1C, 8);
    func_020b7cc0(arg0 + 0x1C, 0xFF);
    func_02001c54(arg0 + 0x3C, arg2);
    M2C_FIELD(arg0, s32 *, 0x48) = arg3;
    M2C_FIELD(arg0, s32 *, 0x38) = func_020b7be4(arg0 + 0x1C);
    func_020a6b2c(spC, arg0 + 0x1C);
    func_020a7e60(sp28, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp28);
    func_020aa800(sp28);
    func_020a6bcc(spC);
    func_020aa758(sp1C, arg0 + 0x24);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, sp1C, 9, 0, sp8, 0);
    func_020aa800(sp1C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227d58));
}
