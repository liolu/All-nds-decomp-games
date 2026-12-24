/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_ov074_02225864();
s32 func_020a74d8();
void func_020a72ac();
s32 func_ov074_022259b8();
void func_020aced0();
void func_020a7004();
void func_020a71f4();
void func_020ac300();
void func_020a723c();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020b8bfc();
s32 func_020b780c();
void func_020b7d30();
void func_020a75ac();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222ea68;

s32 func_ov074_0222a408(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];

    func_020bcfa0(sp34, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp34);
    func_02016c74(sp34);
    func_020b7848(sp2C, arg0 + 0x1C);
    func_020bcec4(sp24, &data_021ebfe9, 0x13, sp2C, 0, 0, 0);
    func_020abc28(arg0 + 0x24, sp24);
    func_02016c68(sp24);
    func_02016c74(sp2C);
    func_ov074_02225864(arg0);
    if ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a74d8(arg0 + 0x24) == 0) || (func_020a74d8(arg0 + 0x2C) == 0)) {
        if (func_020a74d8(arg0 + 0x2C) != 0) {
            func_020a72ac(arg0 + 0x2C, 0);
        }
        if (func_020a74d8(arg0 + 0x24) != 0) {
            func_020a72ac(arg0 + 0x24, 0);
        }
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
        }
        return 0;
    }
    if (func_ov074_022259b8(arg0, arg2, arg3) == 0) {
        if (func_020a74d8(arg0 + 0x2C) != 0) {
            func_020a72ac(arg0 + 0x2C, 0);
        }
        if (func_020a74d8(arg0 + 0x24) != 0) {
            func_020a72ac(arg0 + 0x24, 0);
        }
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
        }
        return 0;
    }
    func_020aced0(arg0 + 0x24);
    func_020a7004(arg0 + 0x24, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a71f4(arg0 + 0x24, 0);
    func_020ac300(arg0 + 0x24, 0);
    func_020a723c(arg0 + 0x24, 1);
    func_020a6b2c(sp1C, arg0 + 0x1C);
    func_020a7e60(sp48, &data_021ec7a8, sp1C, 4, 1);
    func_020aa8d0(arg0 + 0x34, sp48);
    func_020aa800(sp48);
    func_020a6bcc(sp1C);
    func_020aa758(sp3C, arg0 + 0x34);
    func_02002008(sp18, 1);
    func_020a7f1c(&data_021ec7a8, sp3C, 5, 2, sp18, 0);
    func_020aa800(sp3C);
    func_020a723c(arg0 + 0x1C, 1);
    func_020b8bfc(arg0 + 0x1C, 5);
    func_020b7d30(arg0 + 0x1C, func_020b780c(0x32));
    func_020a71f4(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    M2C_FIELD(arg0, s8 *, 0x51) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222ea68));
    return 1;
}
