/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8454();
void func_020a80cc();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
void func_020aa758();
void func_020a8108();
void func_020a8364();
s32 func_ov092_02224950();
void func_02001ff8();
void func_020a827c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov092_02225ec8;
extern M2C_UNK data_ov092_02226290;

void func_ov092_0222444c(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];

    func_020a8454(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_020a3818(sp44, &data_ov092_02225ec8);
    func_020a7edc(sp38, &data_021ec7a8, sp44, 1, 1);
    func_020aa8d0(arg0 + 0x95C, sp38);
    func_020aa800(sp38);
    func_02002008(sp10, 5);
    func_020aa9e0(arg0 + 0x95C, sp10);
    func_020aa758(sp20, arg0 + 0x95C);
    func_020a3818(sp2C, &data_ov092_02225ec8);
    func_020a8108(&data_021ec7a8, sp2C, 0, 0x4D1, 7, sp20);
    func_020aa800(sp20);
    if (M2C_FIELD(arg0, u8 *, 0x93A) == 0) {
        func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xF0, 1, 1, 1, 1);
    } else {
        func_ov092_02224950(arg0, 0);
        if (M2C_FIELD(arg0, u8 *, 0x93E) == 0) {
            func_02001ff8(sp14, arg0 + 0x94C);
            func_020a827c(&data_021ec7a8, sp14);
        }
        func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xF0, 1, 1, 1, 1);
    }
    M2C_FIELD(arg0, s8 *, 0x93F) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov092_02226290));
}
