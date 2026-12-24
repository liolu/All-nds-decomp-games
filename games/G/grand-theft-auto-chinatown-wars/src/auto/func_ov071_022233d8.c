/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
void func_020af480();
void func_01fff558();
void func_020a2908();
void func_02002a58();
void func_020a75c0();
void func_020a76a8();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_ov071_02223570();
void func_020ace18();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov071_022233c8();
void func_020a7770();
void func_020a8364();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02225cb0;
extern M2C_UNK data_ov071_022269c0;
extern M2C_UNK data_ov071_022269c8;
extern M2C_UNK data_ov071_022269d0;
extern M2C_UNK data_ov071_022269d8;
extern M2C_UNK data_ov071_022269e0;
extern M2C_UNK data_ov071_022269e8;
extern M2C_UNK data_ov071_022269f0;

void func_ov071_022233d8(void *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;
    s32 var_r5;

    M2C_FIELD(arg0, s8 *, 0xF0)   = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 9;
    func_020abcc4(sp4C, &data_021ec67c);
    if (func_020a74d8(sp4C) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp4C);
    if (var_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov071_022269f0));
        return;
    }
    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov071_022269e8));
    func_020a2908(arg0 + 0x27C, sp44);
    func_02002a58(sp44);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov071_022269e0));
    func_020a75c0(arg0 + 0x10C, sp3C);
    func_02002a58(sp3C);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov071_022269d8));
    func_020a76a8(arg0 + 0x10C, sp34);
    func_02002a58(sp34);
    func_020a3818(sp60, &data_ov071_02225cb0);
    func_020a7edc(sp54, &data_021ec7a8, sp60, 1, 1);
    func_020aa8d0(arg0 + 0xB8, sp54);
    func_020aa800(sp54);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov071_022269d0));
    func_ov071_02223570(arg0, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov071_022269c8));
    func_020ace18(&data_021ec67c, sp24);
    func_02002a58(sp24);
    func_020a6b2c(sp1C, arg0 + 0x10C);
    func_02001970(sp18, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0xB8, sp1C, sp18);
    func_020a6bcc(sp1C);
    if (temp_r5 != 0) {
        func_ov071_022233c8(arg0);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_022269c0));
    func_020a7770(arg0 + 0x10C, arg0 + 0xB8, sp10);
    func_02002a58(sp10);
    func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 0, 1, 1, 1);
}
