/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a719c();
void func_020b400c();
void func_020a3818();
s32 func_ov089_02224d34();
void func_ov089_02224d0c();
void func_020a2660();
void func_01fff558();
void func_ov089_02224e08();
void func_02002a58();
extern M2C_UNK data_ov089_02229174;
extern M2C_UNK data_ov089_022291c8;
extern M2C_UNK data_ov089_0222a218;
extern M2C_UNK data_ov089_0222a8c0;

void func_ov089_02224c74(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_020a719c(arg0 + 0x3C, 1);
    func_020b400c(sp18, arg0 + 0x3C);
    func_020a3818(sp20, &data_ov089_02229174);
    func_020a3818(sp2C, &data_ov089_022291c8);
    func_ov089_02224d0c(&data_ov089_0222a8c0, func_ov089_02224d34(&data_ov089_0222a8c0, sp18, sp2C, 0, 0, 0x1E), sp20, 0x10E,
                        0);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_0222a218));
    func_ov089_02224e08(&data_ov089_0222a8c0, sp10, 0x12C, 0, -1, 0, 0, 1);
    func_02002a58(sp10);
}
