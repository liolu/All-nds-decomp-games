/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a86d0();
s32 func_020a84a0();
s32 func_ov020_02223e74();
void func_020a85f0();
void func_020a8384();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
s32 func_ov020_02223e84();
void func_ov020_0222165c();
void func_ov020_02223e94();
s32 func_020a28f8();
void func_020a28d4();
void func_020bde44();
void func_020bde58();
void func_020ad9fc();
void func_ov020_02225190();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov020_02227360;

void func_ov020_02223cb4(void *arg0) {
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r6;
    void *var_r4;

    func_020a86d0(&data_021ec7a8);
    func_020a85f0(&data_021ec7a8, 0x4D4, func_ov020_02223e74(func_020a84a0(&data_021ec7a8, 1, 0x4D4)), 0x55, 1, 0x96, 0);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x778);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x768);
    if (temp_r3 >= temp_r4) {
        func_020a8384(&data_021ec7a8, 0x4D5, arg0 + 0x768, 0, 0, 0, 0, 0, 0xD2, 0, 1, 1, 1);
    } else {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x774);
        if (temp_r3 >= temp_r1) {
            (*(s32 *) sp34) = temp_r4;
            func_020a8384(&data_021ec7a8, 0x4D6, arg0 + 0x768, sp34, 0, 0, 0, 0, 0xD2, 0, 1, 1, 1);
        } else {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x770);
            if (temp_r3 >= temp_r0) {
                (*(s32 *) sp30) = temp_r1;
                func_020a8384(&data_021ec7a8, 0x4D7, arg0 + 0x768, sp30, 0, 0, 0, 0, 0xD2, 0, 1, 1, 1);
            } else {
                (*(s32 *) sp2C) = temp_r0;
                func_020a8384(&data_021ec7a8, 0x4D8, arg0 + 0x768, sp2C, 0, 0, 0, 0, 0xD2, 0, 1, 1, 1);
            }
        }
    }
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov020_02227360));
    func_020b61e8(&data_021ebfe2, 0x96, sp24);
    func_02002a58(sp24);
    var_r6 = 0;
    var_r4 = arg0 + 0x204;
    do {
        if (func_ov020_02223e84(var_r4) != 0) {
            func_ov020_0222165c(var_r4);
        }
        var_r6 += 1;
        var_r4 += 0x80;
    } while (var_r6 < 5);
    func_ov020_02223e94(arg0 + 0x484);
    if (func_020a28f8(arg0 + 0x77C) != 0) {
        func_020a28d4(arg0 + 0x77C);
    }
    if (func_020a28f8(arg0 + 0x780) != 0) {
        func_020a28d4(arg0 + 0x780);
    }
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020ad9fc(&data_021ec67c, 0x64);
    func_ov020_02225190(arg0);
}
