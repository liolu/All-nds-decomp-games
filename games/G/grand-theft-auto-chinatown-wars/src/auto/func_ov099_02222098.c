/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_020af7e4();
void func_020af7b8();
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020a3818();
void func_020abd84();
void func_020abdb8();
void func_ov099_02222214();
void func_020b400c();
s32 func_ov099_02221e74();
void func_020a2660();
void func_ov099_02221e4c();
void func_ov099_02222220();
void func_01fff558();
void func_ov099_02221f48();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_02227d10;
extern M2C_UNK data_ov099_02227d1c;
extern M2C_UNK data_ov099_02227d28;
extern M2C_UNK data_ov099_02227d34;
extern M2C_UNK data_ov099_02227d58;
extern M2C_UNK data_ov099_02228570;
extern M2C_UNK data_ov099_02228578;
extern M2C_UNK data_ov099_02228638;
extern M2C_UNK data_ov099_02228a00;

void func_ov099_02222098(s32 arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov099_02228638, 0);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov099_02228578));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1A, sp30);
    func_02002a58(sp30);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x15);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020bcdb4(sp28, &data_021ebfe9, 6, 7, 0);
    func_020abc28(arg0 + 0x90, sp28);
    func_02016c68(sp28);
    func_020a3818(sp68, &data_ov099_02227d58);
    func_020abd84(arg0 + 0x90, sp68, 1);
    func_020abdb8(arg0 + 0x90, -0x5A);
    func_ov099_02222214(&data_ov099_02228a00, arg0, arg0 + 0x34);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp5C, &data_ov099_02227d34);
    func_ov099_02221e74(&data_ov099_02228a00, sp20, sp5C, 0x87, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x90);
    func_020a3818(sp44, &data_ov099_02227d28);
    func_020a3818(sp50, &data_ov099_02227d1c);
    func_ov099_02221e4c(&data_ov099_02228a00, func_ov099_02221e74(&data_ov099_02228a00, sp18, sp50, 0x13B, 0, 0x1E), sp44,
                        -0x5A, 1);
    func_020a2660(sp18);
    func_020a3818(sp38, &data_ov099_02227d10);
    func_ov099_02222220(&data_ov099_02228a00, sp38, 0xCD);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov099_02228570));
    func_ov099_02221f48(&data_ov099_02228a00, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
