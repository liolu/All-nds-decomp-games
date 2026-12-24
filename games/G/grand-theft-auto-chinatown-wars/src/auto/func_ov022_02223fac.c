/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001970();
s32 func_020be358();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7bc4();
void func_020b8c48();
void func_020b8bfc();
s32 func_020b780c();
void func_020b7d30();
void func_020a71f4();
void func_ov022_022251a8();
void func_ov022_02224a68();
void func_ov022_02224964();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov022_0222a658;

void func_ov022_02223fac(s32 arg0) {
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];

    func_02001970(sp18, 0xA000);
    if (func_020be358(&data_021ebfe9, arg0 + 0x120, sp18, 0) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222a658));
        func_020b61e8(&data_021ebfe2, 0x1E, sp10);
        func_02002a58(sp10);
        return;
    }
    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x13C, 0, 1, 0);
    func_020b785c(arg0 + 0x134, sp8);
    func_02016c74(sp8);
    func_020a6d30(arg0 + 0x134, arg0 + 0x120, 0, 0);
    func_020b40d4(arg0 + 0x134, M2C_FIELD(arg0, s32 *, 0x12C));
    func_020b7bc4(arg0 + 0x134, 1);
    func_020b8c48(arg0 + 0x134, 1);
    func_020b8bfc(arg0 + 0x134, 0x64);
    func_020b7d30(arg0 + 0x134, func_020b780c(0x3C));
    func_020a71f4(arg0 + 0x134, 1);
    func_ov022_022251a8(arg0);
    func_ov022_02224a68(arg0);
    func_ov022_02224964(arg0);
    M2C_FIELD(arg0, s8 *, 0x130) = 1;
}
