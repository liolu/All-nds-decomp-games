/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020c1214();
void func_020bde58();
void func_020ad9d0();
void func_020ad9fc();
void func_020bfa7c();
void func_020bf1c0();
void func_020a3818();
void func_ov065_022248a4();
void func_ov065_02224574();
void func_020a854c();
void func_020abffc();
void func_020af480();
void func_020a8364();
void func_ov065_022233f4();
s32 func_ov065_0222276c();
void func_020aa758();
void func_020a8108();
void func_020aa800();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov065_02225614;
extern M2C_UNK data_ov065_02225620;
extern M2C_UNK data_ov065_0222562c;
extern M2C_UNK data_ov065_0222578c;
extern M2C_UNK data_ov065_02225960;
extern M2C_UNK data_ov065_02225968;

void func_ov065_02224734(s32 arg0, s32 arg1) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];

    func_020af454(arg0, arg1);
    func_020c1214(&data_021ebfe9, 0xC, 0, 0, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_020ad9d0(&data_021ec67c, 0);
    func_020ad9fc(&data_021ec67c, 0x14);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 1, 0, 1, 1);
    func_020a3818(sp40, &data_ov065_0222562c);
    func_ov065_022248a4(&data_ov000_02217e78, sp40, 0x2D);
    func_020a3818(sp28, &data_ov065_02225620);
    func_020a3818(sp34, &data_ov065_02225614);
    func_ov065_02224574(arg0 + 0x1C, sp34, sp28);
    func_020a854c(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1);
    M2C_FIELD(arg0, u8 *, 0x79E) = 0U;
    M2C_FIELD(arg0, s8 *, 0x79F) = 0;
    M2C_FIELD(arg0, s8 *, 0x7A0) = 0;
    M2C_FIELD(arg0, s8 *, 0x7A1) = 0;
    M2C_FIELD(arg0, s8 *, 0x7A2) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x79E) != 0) {
        func_020abffc(&data_021ec67c, 8, 0x1F4, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225968));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 1, 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x880) = 0;
    func_ov065_022233f4(arg0, 0);
    func_020aa758(sp10, func_ov065_0222276c(arg0 + 0x46C, M2C_FIELD(arg0, s32 *, 0x880)));
    func_020a3818(sp1C, (s32) ((M2C_UNK *) ((s8 *) &data_ov065_0222578c + (0xC * M2C_FIELD(arg0, s32 *, 0x880)))));
    func_020a8108(&data_021ec7a8, sp1C, 0, 0x4CE, 7, sp10);
    func_020aa800(sp10);
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225960));
}
