/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ab898();
void func_02002008();
void func_02001c34();
void func_020a3818();
void func_020a7a64();
void func_020a841c();
void func_020ab69c();
void func_ov108_0222a6c0();
void func_ov108_0222a774();
s32 func_ov108_02225bb0();
s32 func_020aa570();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_020af480();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov108_0222cf8c;
extern M2C_UNK data_ov108_0222d250;
extern M2C_UNK data_ov108_0222d928;
extern M2C_UNK data_ov108_0222d930;

void func_ov108_0222a5c4(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 var_r4;

    if (func_020ab898(&data_021ebfe3) == 1) {
        func_02002008(spC, 0);
        func_02002008(sp10, 0);
        func_02002008(sp14, 0);
        func_02001c34(sp30, sp14, sp10, spC);
        func_020a3818(sp3C, &data_ov108_0222d250);
        func_020a7a64(&data_021ebfe7, sp3C, sp30, 0x12C, 2);
        func_020a841c(&data_021ec7a8);
        func_020ab69c(&data_021ebfe3);
        func_020a3818(sp24, &data_ov108_0222cf8c);
        func_ov108_0222a6c0(&data_ov000_02218b24, sp24, 0);
        func_020a3818(sp18, &data_ov108_0222cf8c);
        func_ov108_0222a774(&data_ov000_02218b24, sp18, 1);
        var_r4 = 0;
        do {
            if (func_020aa570(func_ov108_02225bb0(arg0 + 0x31DC, var_r4)) != 0) {
                {
                    s32 *obj = (s32 *) func_ov108_02225bb0(arg0 + 0x31DC, var_r4);
                    (**(M2C_UNK(***)()) obj)(obj);
                }
            }
            var_r4 += 1;
        } while (var_r4 < 3);
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov108_0222d930));
        func_020b61e8(&data_021ebfe2, 0xF, sp4);
        func_02002a58(sp4);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222d928));
}
