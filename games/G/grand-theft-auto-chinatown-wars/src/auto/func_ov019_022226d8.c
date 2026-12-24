/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov019_02224da8;
extern M2C_UNK data_ov019_02224e70;
extern M2C_UNK data_ov019_02224e78;
extern M2C_UNK data_ov019_02224e80;
extern M2C_UNK data_ov019_02224fd8;

void func_ov019_022226d8(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020170a4(1);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov019_02224fd8));
    func_020b61e8(&data_021ebfe2, 0, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov019_02224da8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov019_02224e80));
    func_020b61e8(&data_021ebfe2, 0x3C, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov019_02224e78));
    func_020b61e8(&data_021ebfe2, 0x5A, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224e70));
    func_020b61e8(&data_021ebfe2, 0x78, sp0);
    func_02002a58(sp0);
}
