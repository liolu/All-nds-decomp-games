/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c(...);
void func_ov102_022258a0(...);
void func_01fff558(...);
void func_ov102_0222590c(...);
void func_02002a58(...);
void func_ov102_02225918(...);
s32 func_ov102_02225924(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7b9c(...);
void func_020b8824(...);
void func_020a71f4(...);
void func_020a6f74(...);
void func_ov102_022224a0(...);
void func_020a1664(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_02227b64;
extern M2C_UNK data_ov102_02227b70;
extern M2C_UNK data_ov102_02227c30;
extern M2C_UNK data_ov102_02228168;
extern M2C_UNK data_ov102_02228170;

void func_ov102_02225774(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s8 *, 0x670) = (s8) (1);
    func_020a854c(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1);
    func_ov102_022258a0(arg0 + 0x190);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov102_02228170));
    func_ov102_0222590c(arg0 + 0x190, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_02228168));
    func_ov102_02225918(arg0 + 0x190, sp10);
    func_02002a58(sp10);
    func_020bcfa0(sp8, &data_021ebfe9, func_ov102_02225924(arg0 + 0x1C, 0), 0, 1, 0);
    func_020b785c(arg0 + 0x69C, sp8);
    func_02016c74(sp8);
    func_020a3818(sp38, &data_ov102_02227c30);
    func_020a6d30(arg0 + 0x69C, sp38, 1, 0);
    func_020b40d4(arg0 + 0x69C, -0x5A);
    func_020b7b9c(arg0 + 0x69C, 1);
    func_020b8824(arg0 + 0x69C, 3);
    func_020a71f4(arg0 + 0x69C, 0);
    func_020a6f74(arg0 + 0x69C, 1);
    func_020a3818(sp20, &data_ov102_02227b70);
    func_020a3818(sp2C, &data_ov102_02227b64);
    func_ov102_022224a0(arg0 + 0x6A4, sp2C, sp20);
    func_020a1664(arg0 + 0x6A4, 1);
}
}
