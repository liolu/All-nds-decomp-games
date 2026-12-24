/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020b8824();
void func_020a6d30();
void func_020b40d4();
void func_020a723c();
void func_020a71f4();
void func_020b8bfc();
void func_020b8b38();
void func_020b8cc4();
void func_020b7bc4();
s32 func_020b883c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov107_0222c658;

void func_ov107_02229100(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[2];

    func_020bcfa0((s32) sp8, (s32) &data_021ebfe9, arg1, 0, /* extra? */ 1, /* extra? */ 0);
    func_020b785c(arg0 + 0x1C, (s32) sp8);
    func_02016c74((s32) sp8);
    func_020b8824(arg0 + 0x1C, 8);
    func_020a6d30(arg0 + 0x1C, arg2, 1, 0);
    func_020b40d4(arg0 + 0x1C, arg3);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020b8bfc(arg0 + 0x1C, 0x32);
    func_020b8b38(arg0 + 0x1C, 3);
    func_020b8cc4(arg0 + 0x1C, 1);
    func_020b7bc4(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s32 *, 0x24) = func_020b883c(arg0 + 0x1C);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov107_0222c658));
}
