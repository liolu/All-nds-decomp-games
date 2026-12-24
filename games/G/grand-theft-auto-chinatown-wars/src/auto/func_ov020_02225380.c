/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c();
void func_020a2864();
void func_020bde58();
void func_020ad9fc();
void func_020abcc4();
void func_020b785c();
void func_02016c74();
void func_020a71f4();
void func_020b8bfc();
void func_020b8c48();
void func_020b7bc4();
void func_ov020_022254bc();
void func_01fff558();
void func_020a53b4();
void func_02002a58();
void func_020a3b24();
s32 func_020a1988();
void func_020a22a0();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov020_02227328;
extern M2C_UNK data_ov020_02227380;

void func_ov020_02225380(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4C0, 0, 0xD2, 0, 1);
    func_020a2864(arg0 + 0x77C, 9, 0xB, 0, 0x4DA, arg0 + 0x768, 0, 0);
    func_020a2864(arg0 + 0x780, 9, 0x17, 2, 0x60, arg0 + 0x784, 0, 0x1C2);
    if (M2C_FIELD(arg0, s32 *, 0x758) == 0) {
        func_020bde58(&data_021ebfe9, 0x32, 0);
        func_020ad9fc(&data_021ec67c, 0x19);
    } else {
        func_020ad9fc(&data_021ec67c, 0x46);
    }
    func_020abcc4(sp18, &data_021ec67c);
    func_020b785c(arg0 + 0x70C, sp18);
    func_02016c74(sp18);
    func_020a71f4(arg0 + 0x70C, 0);
    func_020b8bfc(arg0 + 0x70C, 0xF);
    func_020b8c48(arg0 + 0x70C, 2);
    func_020b7bc4(arg0 + 0x70C, 1);
    func_ov020_022254bc(arg0 + 0x484, M2C_FIELD(arg0, s32 *, 0x758));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov020_02227328));
    func_020a53b4(arg0 + 0x724, sp10);
    func_02002a58(sp10);
    func_020a3b24(1, 1);
    func_020a22a0(func_020a1988(0), 0xF, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227380));
}
