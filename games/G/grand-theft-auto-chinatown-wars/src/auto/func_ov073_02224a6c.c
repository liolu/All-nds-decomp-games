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
void func_ov073_02224bb4();
void func_020b400c();
void func_020a3818();
void func_ov073_02224bc0();
void func_020a2660();
void func_ov073_02224cd0();
void func_01fff558();
void func_ov073_02224ce8();
void func_020abf64();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022302ac;
extern M2C_UNK data_ov073_022302b8;
extern M2C_UNK data_ov073_022302d0;
extern M2C_UNK data_ov073_022312d0;
extern M2C_UNK data_ov073_022312d8;
extern M2C_UNK data_ov073_022312e0;
extern M2C_UNK data_ov073_02231680;
extern M2C_UNK data_ov073_02231c80;

void func_ov073_02224a6c(s32 arg0) {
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
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov073_02231680, 0);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov073_022312e0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov073_022312d8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1C, sp28);
    func_02002a58(sp28);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x17);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    func_ov073_02224bb4(&data_ov073_02231c80, arg0, arg0 + 0x3C);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp5C, &data_ov073_022302b8);
    func_020a3818(sp68, &data_ov073_022302ac);
    func_ov073_02224bc0(&data_ov073_02231c80, sp20, sp68, sp5C, 0);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x34);
    func_020a3818(sp44, &data_ov073_022302ac);
    func_020a3818(sp50, &data_ov073_022302b8);
    func_ov073_02224bc0(&data_ov073_02231c80, sp18, sp50, sp44, 0);
    func_020a2660(sp18);
    func_020a3818(sp38, &data_ov073_022302d0);
    func_ov073_02224cd0(&data_ov073_02231c80, sp38, 0x46);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov073_022312d0));
    func_ov073_02224ce8(&data_ov073_02231c80, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
    func_020abf64(arg0 + 0x34, 1);
}
