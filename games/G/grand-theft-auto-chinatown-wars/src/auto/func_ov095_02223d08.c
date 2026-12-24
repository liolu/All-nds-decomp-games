/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov095_02223dd0();
void func_020a3818();
void func_ov095_02223ddc();
void func_ov095_02223df4();
void func_01fff558();
void func_ov095_02223e94();
void func_02002a58();
extern M2C_UNK data_ov095_022287ac;
extern M2C_UNK data_ov095_022288c4;
extern M2C_UNK data_ov095_022288d0;
extern M2C_UNK data_ov095_022288dc;
extern M2C_UNK data_ov095_022288e8;
extern M2C_UNK data_ov095_022288f4;
extern M2C_UNK data_ov095_02228900;
extern M2C_UNK data_ov095_02228e60;
extern M2C_UNK data_ov095_02229500;

void func_ov095_02223d08(s32 arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_ov095_02223dd0(&data_ov095_02229500, arg0, arg0 + 0x4C);
    func_020a3818(sp60, &data_ov095_022287ac);
    func_ov095_02223ddc(&data_ov095_02229500, sp60, 0);
    func_020a3818(sp48, &data_ov095_022288d0);
    func_020a3818(sp54, &data_ov095_022288c4);
    func_ov095_02223df4(&data_ov095_02229500, sp54, sp48);
    func_020a3818(sp30, &data_ov095_022288e8);
    func_020a3818(sp3C, &data_ov095_022288dc);
    func_ov095_02223df4(&data_ov095_02229500, sp3C, sp30);
    func_020a3818(sp18, &data_ov095_02228900);
    func_020a3818(sp24, &data_ov095_022288f4);
    func_ov095_02223df4(&data_ov095_02229500, sp24, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov095_02228e60));
    func_ov095_02223e94(&data_ov095_02229500, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
