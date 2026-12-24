/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a7004();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020abc14();
void func_ov056_022276e8();
void func_ov056_02226b70();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov056_0222b050;
extern M2C_UNK data_ov056_0222b170;
extern M2C_UNK data_ov056_0222b17c;
extern M2C_UNK data_ov056_0222b9f0;

void func_ov056_02227568(s32 arg0, s32 arg1) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020bcfa0(sp48, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x74, sp48);
    func_02016c74(sp48);
    if (func_020a74d8(arg0 + 0x74) == 0) {
        return;
    }
    func_020a3818(sp68, &data_ov056_0222b050);
    func_020a6d30(arg0 + 0x74, sp68, 0, 0);
    func_020b40d4(arg0 + 0x74, 0xB4);
    func_020a7004(arg0 + 0x74, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020b7848(sp40, arg0 + 0x74);
    func_020bcec4(sp38, &data_021ebfe9, 8, sp40, 0, 0, 0);
    func_020abc28(arg0 + 0x4C, sp38);
    func_02016c68(sp38);
    func_02016c74(sp40);
    func_020b7848(sp30, arg0 + 0x74);
    func_020bcec4(sp28, &data_021ebfe9, 8, sp30, 1, 0, 0);
    func_020abc28(arg0 + 0x54, sp28);
    func_02016c68(sp28);
    func_02016c74(sp30);
    func_020a7004(arg0 + 0x54, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020abc14(sp20, arg0 + 0x4C);
    func_ov056_022276e8(arg0, sp20);
    func_02016c68(sp20);
    func_020abc14(sp18, arg0 + 0x54);
    func_ov056_022276e8(arg0, sp18);
    func_02016c68(sp18);
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    M2C_FIELD(arg0, s8 *, 0x26) = 0;
    M2C_FIELD(arg0, s8 *, 0x27) = 0;
    func_020a3818(sp50, &data_ov056_0222b17c);
    func_020a3818(sp5C, &data_ov056_0222b170);
    func_ov056_02226b70(arg0 + 0x1C, sp5C, sp50);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b9f0));
}
