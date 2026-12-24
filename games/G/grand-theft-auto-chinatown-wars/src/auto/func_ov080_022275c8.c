/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov080_022250cc();        /* extern */
M2C_UNK func_ov080_02227644(); /* extern */
extern M2C_UNK data_ov080_02228af0;
extern M2C_UNK data_ov080_02228cb8;
extern M2C_UNK data_ov080_022292f8;

void func_ov080_022275c8(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_ov080_022250cc(sp10, arg0 + 0x8C);
    func_020a3818(sp24, &data_ov080_02228af0);
    func_ov080_02227644(arg0 + 0x94, sp10, sp24, 0x10E, 0xA, 0x17);
    func_020b01b8(sp10);
    func_ov080_022250cc(sp8, arg0 + 0xD0);
    func_020a3818(sp18, &data_ov080_02228cb8);
    func_ov080_02227644(arg0 + 0xD8, sp8, sp18, 0x10E, 0xA, 0x18);
    func_020b01b8(sp8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_022292f8));
}
