/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov068_0222623c();
void func_ov068_02226374();
void func_ov068_02226380();
void func_020a859c();
void func_ov068_02226390();
void func_020aa758();
void func_020a3818();
void func_020a8108();
void func_020aa800();
void func_020a8364();
void func_02002008();
void func_020a7f1c();
void func_020a80f8();
void func_020a80cc();
void func_020a8084();
void func_ov068_02226400();
void func_ov068_0222641c();
void func_ov068_02226438();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov068_0222b63c;
extern M2C_UNK data_ov068_0222c218;

void func_ov068_022260bc(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0   = func_ov068_0222623c(arg0, &data_021ec67c);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r0 < temp_r0_2) {
        if (temp_r0 == 0) {
            func_ov068_02226374(arg0 + 0xB0);
            func_ov068_02226380(arg0 + 0xB0);
            func_020a859c(&data_021ec7a8, 0);
            func_ov068_02226390(arg0);
            func_020aa758(sp2C, arg0 + 0xA4);
            func_020a3818(sp38, &data_ov068_0222b63c);
            func_020a8108(&data_021ec7a8, sp38, 0, 0x4CA, 7, sp2C);
            func_020aa800(sp2C);
            func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xD2, 1, 1, 1, 1);
        } else if (temp_r0 <= 4) {
            func_020aa758(sp20, arg0 + 0x74);
            func_02002008(sp10, 1);
            func_020a7f1c(&data_021ec7a8, sp20, 5, 2, sp10, 0);
            func_020aa800(sp20);
        }
    } else if (temp_r0 > temp_r0_2) {
        if (temp_r0 == 1) {
            func_020a80f8(&data_021ec7a8);
            func_020a80cc(&data_021ec7a8, 1);
            func_020a8084(&data_021ec7a8, 0);
            func_ov068_02226400(arg0 + 0xB0);
            func_ov068_0222641c(arg0);
            func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 1, 1, 1, 1);
        } else if (temp_r0 == 5) {
            if (M2C_FIELD(arg0, u8 *, 0xA0) == 1) {
                func_ov068_02226438(arg0 + 0x84);
                M2C_FIELD(arg0, u8 *, 0xA0) = 0U;
            }
            func_020aa758(sp14, arg0 + 0x74);
            func_02002008(sp10, 1);
            func_020a7f1c(&data_021ec7a8, sp14, 5, 0, sp10, 0);
            func_020aa800(sp14);
            func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 1, 1, 1, 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x68) = temp_r0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222c218));
}
