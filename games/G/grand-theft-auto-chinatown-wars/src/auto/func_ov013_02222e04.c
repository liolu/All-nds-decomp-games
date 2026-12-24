/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_02001ff8();
void func_020a8108();
void func_020a8364();
void func_02002008();
void func_020a1694();
void func_01fff558();
void func_020a7770();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov013_02229068;

void func_ov013_02222e04(void *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];

    func_020a7edc(sp4C, &data_021ec7a8, arg0 + 0xC68, 1, 1);
    func_020aa8d0(arg0 + 0xC74, sp4C);
    func_020aa800(sp4C);
    if (M2C_FIELD(arg0, u8 *, 0xC65) != 0) {
        func_020aa758(sp34, arg0 + 0xC74);
        func_02001ff8(sp40, arg0 + 0xC68);
        func_020a8108(&data_021ec7a8, sp40, 0, 0x4D5, 7, sp34);
        func_020aa800(sp34);
    } else {
        func_020aa758(sp1C, arg0 + 0xC74);
        func_02001ff8(sp28, arg0 + 0xC68);
        func_020a8108(&data_021ec7a8, sp28, 0, 0x4D4, 7, sp1C);
        func_020aa800(sp1C);
    }
    func_020a8364(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0xC60), 0, 0x12C, 1, 1, 1, 1);
    func_02002008(sp18, 0x96);
    func_020a1694(arg0 + 0xC80, arg0 + 0xC68, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov013_02229068));
    func_020a7770(&data_021ec67c, arg0 + 0xC80, sp10);
    func_02002a58(sp10);
}
