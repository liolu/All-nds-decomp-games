/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
void func_020a6cf8();
void func_020a2998();
void func_020a2990();
s32 func_020a2290();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_020ac300();
void func_020ac2f0();
void func_020ad208();
void func_020ad218();
void func_020a719c();
void func_020a723c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov061_0222337c;
extern M2C_UNK data_ov061_02223420;
extern M2C_UNK data_ov061_022236b8;

void func_ov061_02221d48(s32 arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r6;

    temp_r6 = arg1 * 0xC;
    func_020a3818((s32) sp18, (s32) ((s8 *) &data_ov061_02223420 + temp_r6));
    func_020a6cf8((s32) sp24, (s32) &data_021ec67c);
    func_020a2998((s32) sp30, (s32) sp24, (s32) sp18);
    func_020a2990((s32) sp8, (s32) sp30);
    if (func_020a2290((s32) sp8, 0xC8) != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        func_020bceb8((s32) sp0, (s32) &data_021ebfe9, 0xA, 0);
        func_020abc28(arg0 + 0x1C, (s32) sp0);
        func_02016c68((s32) sp0);
        func_020a3818((s32) spC, (s32) ((s8 *) &data_ov061_02223420 + temp_r6));
        func_020abd84(arg0 + 0x1C, (s32) spC, 1);
        func_020abdb8(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov061_0222337c + (arg1 * 4))));
        func_020ac300(arg0 + 0x1C, 0);
        func_020ac2f0(arg0 + 0x1C, 0x78);
        func_020ad208(arg0 + 0x1C, 0x32);
        func_020ad218(arg0 + 0x1C, 5);
        func_020a719c(arg0 + 0x1C, 1);
        func_020a723c(arg0 + 0x1C, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov061_022236b8));
    }
}
