/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020aae8c(); /* extern */
M2C_UNK func_020aaebc(); /* extern */
M2C_UNK func_020abad8();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020b9c90();                    /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_022256e0;
extern M2C_UNK data_ov052_022256e8;
extern M2C_UNK data_ov052_022256f0;
extern M2C_UNK data_ov052_02225a10;

void func_ov052_02223100(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020b9c90(arg0 + 0x370, 0);
    func_020abad8(&data_021ebfe3, 3);
    func_020a842c(&data_021ec7a8);
    if (M2C_FIELD(arg0, s32 *, 0x344) == 0) {
        func_020aaebc(&data_021ebfe3, 0x3E1, arg0 + 0x328, arg0 + 0x32C);
        if (M2C_FIELD(arg0, s32 *, 0x328) == 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov052_022256f0));
            return;
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov052_022256e8));
        func_020b1c70(sp8, 0xF, 1);
        func_02002a58(sp8);
        return;
    }
    func_020aae8c(&data_021ebfe3, 0x3E5, arg0 + 0x328, arg0 + 0x32C);
    if (M2C_FIELD(arg0, s32 *, 0x328) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov052_022256e0));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_02225a10));
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
}
