/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
void func_ov096_0222597c();
s32 func_ov096_02225e0c();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020a6f74();
s32 func_ov096_02226abc();
void func_ov096_0222674c();
void func_020af480();
void func_020a854c();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov096_022278c8;
extern M2C_UNK data_ov096_022278d4;
extern M2C_UNK data_ov096_02227d08;
extern M2C_UNK data_ov096_02227d10;

void func_ov096_022269dc(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];

    func_020a3818(sp1C, &data_ov096_022278c8);
    func_ov096_0222597c(&data_ov000_02218b24, sp1C, 2);
    func_020bcfa0(sp8, &data_021ebfe9, func_ov096_02225e0c(arg0 + 0x1C, 1), 0, 1, 0);
    func_020b785c(arg0 + 0x944, sp8);
    func_02016c74(sp8);
    func_020a3818(sp10, &data_ov096_022278d4);
    func_020a6d30(arg0 + 0x944, sp10, 1, 0);
    func_020b40d4(arg0 + 0x944, 0xB4);
    func_020a6f74(arg0 + 0x944, 1);
    if (func_ov096_02226abc(arg0) != 0) {
        M2C_FIELD(arg0, s8 *, 0x940) = 1;
        func_ov096_0222674c(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227d10));
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x940) = 0;
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227d08));
}
