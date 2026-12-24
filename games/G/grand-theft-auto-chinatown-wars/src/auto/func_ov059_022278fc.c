/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov059_0222664c();
void func_020a8454();
void func_020a8444();
void func_ov059_02226248();
s32 func_020abaf4();
void func_020af480();
void func_020abae8();
void func_020170a4();
void func_020aa740();
void func_020a3818();
void func_020a8108();
void func_020aa800();
void func_020abad8();
void func_020ab644();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_02228ef8;
extern M2C_UNK data_ov059_02229620;
extern M2C_UNK data_ov059_02229c68;

void func_ov059_022278fc(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];

    if (func_ov059_0222664c(arg0) != 0) {
        func_020a8454(&data_021ec7a8);
        func_020a8444(&data_021ec7a8);
        func_ov059_02226248(arg0);
        if (func_020abaf4(&data_021ebfe3) == 3) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229c68));
            return;
        }
        func_020abae8(&data_021ebfe3, 2);
        M2C_FIELD(arg0, s8 *, 0xA23) = 1;
        func_020170a4(1);
        func_020aa740(sp8);
        func_020a3818(sp14, &data_ov059_02228ef8);
        func_020a8108(&data_021ec7a8, sp14, 1, 0x4CF, 7, sp8);
        func_020aa800(sp8);
        func_020abad8(&data_021ebfe3, 4);
        func_020ab644(&data_021ebfe3, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229620));
    }
}
