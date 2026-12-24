/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bde74();
void func_020bde44();
void func_ov075_02222520();
void func_020a3818();
void func_ov075_0222252c();
void func_ov075_02222544();
void func_01fff558();
void func_ov075_022225f4();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov075_02225d5c;
extern M2C_UNK data_ov075_02225d68;
extern M2C_UNK data_ov075_02225d74;
extern M2C_UNK data_ov075_02225d80;
extern M2C_UNK data_ov075_02226094;
extern M2C_UNK data_ov075_02226560;
extern M2C_UNK data_ov075_02226960;

void func_ov075_02222460(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_ov075_02222520(&data_ov075_02226960, arg0, arg0 + 0x6C);
    func_020a3818(sp48, &data_ov075_02226094);
    func_ov075_0222252c(&data_ov075_02226960, sp48, 0xB4);
    func_020a3818(sp30, &data_ov075_02225d68);
    func_020a3818(sp3C, &data_ov075_02225d5c);
    func_ov075_02222544(&data_ov075_02226960, sp3C, sp30);
    func_020a3818(sp18, &data_ov075_02225d80);
    func_020a3818(sp24, &data_ov075_02225d74);
    func_ov075_02222544(&data_ov075_02226960, sp24, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_02226560));
    func_ov075_022225f4(&data_ov075_02226960, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
