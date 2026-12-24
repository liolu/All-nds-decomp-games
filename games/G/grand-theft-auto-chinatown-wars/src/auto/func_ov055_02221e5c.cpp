/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818(...);
void func_020a7564(...);
void func_020ac720(...);
void func_020a7004(...);
void func_01fff558(...);
void func_020176d0(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222c04c;
extern M2C_UNK data_ov055_0222c058;
extern M2C_UNK data_ov055_0222ce30;

void func_ov055_02221e5c(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];

    func_020a3818(sp38, &data_ov055_0222c04c);
    func_020a7564(&data_021ec67c, sp38);
    func_020a3818(sp2C, &data_ov055_0222c04c);
    func_020ac720(&data_021ec67c, sp2C, 0x100000);
    func_020a7004(&data_021ec67c, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov055_0222ce30));
    func_020a3818(sp20, &data_ov055_0222c058);
    func_020176d0(arg0 + 0x34, sp20, 0x5A, 1, sp18, 1);
    func_02002a58(sp18);
}
}
