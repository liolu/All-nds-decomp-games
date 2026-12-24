/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af7b8();
void func_020af7e4();
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020a3818();
void func_020abd84();
void func_020abdb8();
void func_ov068_02223e64();
void func_ov068_02223e70();
void func_020b400c();
void func_ov068_02223b4c();
void func_020a2660();
void func_01fff558();
void func_ov068_02223c20();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov068_0222b660;
extern M2C_UNK data_ov068_0222b66c;
extern M2C_UNK data_ov068_0222b678;
extern M2C_UNK data_ov068_0222b6d8;
extern M2C_UNK data_ov068_0222c0c8;
extern M2C_UNK data_ov068_0222c7a0;

void func_ov068_02223d40(void *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x17);
    func_020bcdb4(sp28, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x34, sp28);
    func_02016c68(sp28);
    func_020a3818(sp54, &data_ov068_0222b66c);
    func_020abd84(arg0 + 0x34, sp54, 1);
    func_020abdb8(arg0 + 0x34, 0x10E);
    func_ov068_02223e64(&data_ov068_0222c7a0, arg0, arg0 + 0x3C);
    func_020a3818(sp48, &data_ov068_0222b6d8);
    func_ov068_02223e70(&data_ov068_0222c7a0, sp48, -0x50);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp3C, &data_ov068_0222b678);
    func_ov068_02223b4c(&data_ov068_0222c7a0, sp20, sp3C, 0x5A, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x34);
    func_020a3818(sp30, &data_ov068_0222b660);
    func_ov068_02223b4c(&data_ov068_0222c7a0, sp18, sp30, -0x5A, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov068_0222c0c8));
    func_ov068_02223c20(&data_ov068_0222c7a0, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
