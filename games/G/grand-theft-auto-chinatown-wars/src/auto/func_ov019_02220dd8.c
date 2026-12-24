/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov019_02220e2c(); /* extern */
extern M2C_UNK data_ov019_02224f40;
extern M2C_UNK data_ov019_02224f48;
extern M2C_UNK data_ov019_02225298;

void func_ov019_02220dd8(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov019_02224f48));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov019_02224f40));
    func_ov019_02220e2c(&data_ov019_02225298, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
