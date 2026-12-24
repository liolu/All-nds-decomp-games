/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov082_02223674();
s32 func_ov082_02223968();
void func_020a80cc();
void func_ov082_02223970();
void func_020a3818();
s32 func_ov082_022235dc();
void func_ov082_022239a4();
void func_020b01b8();
void func_ov082_022239cc();
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov082_02227bf8;
extern M2C_UNK data_ov082_02227c04;
extern M2C_UNK data_ov082_02227c10;
extern M2C_UNK data_ov082_02227c1c;
extern M2C_UNK data_ov082_02228410;

void func_ov082_022256e0(void *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    do {
        if (*(u8 *) func_ov082_02223674(arg0 + 0x168, var_r4) == 0) {
            {
                s32 *obj = (s32 *) func_ov082_02223968(arg0 + 0x800, var_r4);
                (**(M2C_UNK(***)()) obj)(obj);
            }
            func_020a80cc(&data_021ec7a8, 1);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    func_ov082_02223970(sp28, arg0 + 0x3E8);
    func_020a3818(sp54, &data_ov082_02227bf8);
    func_ov082_022239a4(func_ov082_022235dc(arg0 + 0x400, 0), sp28, sp54, 0x10E, 7, 1);
    func_020b01b8(sp28);
    func_ov082_02223970(sp20, arg0 + 0x3D8);
    func_020a3818(sp48, &data_ov082_02227c04);
    func_ov082_022239a4(func_ov082_022235dc(arg0 + 0x400, 1), sp20, sp48, 0x32, 0xE, 1);
    func_020b01b8(sp20);
    func_ov082_02223970(sp18, arg0 + 0x3E0);
    func_020a3818(sp3C, &data_ov082_02227c10);
    func_ov082_022239a4(func_ov082_022235dc(arg0 + 0x400, 2), sp18, sp3C, 0x12C, 0x15, 1);
    func_020b01b8(sp18);
    func_ov082_02223970(sp10, arg0 + 0x3D0);
    func_020a3818(sp30, &data_ov082_02227c1c);
    func_ov082_022239a4(func_ov082_022235dc(arg0 + 0x400, 3), sp10, sp30, 0xB4, 3, 1);
    func_020b01b8(sp10);
    var_r4_2 = 0;
    do {
        func_ov082_022239cc(func_ov082_022235dc(arg0 + 0x400, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
    M2C_FIELD(arg0, s32 *, 0x888) = 0x5A;
    M2C_FIELD(arg0, s32 *, 0x88C) = 0x5A;
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 1, 1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x8E8) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228410));
}
