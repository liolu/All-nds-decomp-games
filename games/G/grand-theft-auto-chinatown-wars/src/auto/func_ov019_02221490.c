/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov019_02221198();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov019_02224ed0;
extern M2C_UNK data_ov019_02224ed8;
extern M2C_UNK data_ov019_02224ee0;

void func_ov019_02221490(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov019_02221198(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov019_02224ee0));
    func_020b61e8(&data_021ebfe2, 0xF, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov019_02224ed8));
    func_020aadbc(func_020aac74(0), 0x26, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224ed0));
    func_020aadbc(func_020aac74(0), 0x27, sp0);
    func_02002a58(sp0);
}
