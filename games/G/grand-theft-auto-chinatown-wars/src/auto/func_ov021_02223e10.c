/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020a2eb0();             /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a8534();              /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov021_02231d10;
extern M2C_UNK data_ov021_02231e80;
extern M2C_UNK data_ov021_022320f8;

void func_ov021_02223e10(void *arg0) {
    s32 sp0[2];

    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020a8534(&data_021ec7a8, arg0 + 0x148);
    if (M2C_FIELD(arg0, u8 *, 0x16C) != 0) {
        func_020af480(arg0 + 0x14C, *(PAIR8 *) (&data_ov021_022320f8));
    }
    if (M2C_FIELD(arg0, u8 *, 0x260) != 0) {
        func_020af480(arg0 + 0x240, *(PAIR8 *) (&data_ov021_022320f8));
    }
    if (M2C_FIELD(arg0, u8 *, 0x354) != 0) {
        func_020af480(arg0 + 0x334, *(PAIR8 *) (&data_ov021_022320f8));
    }
    if (M2C_FIELD(arg0, u8 *, 0x444) != 0) {
        func_020af480(arg0 + 0x428, *(PAIR8 *) (&data_ov021_02231e80));
    } else {
        func_020af454(arg0 + 0x428);
    }
    if (M2C_FIELD(arg0, u8 *, 0x514) != 0) {
        func_020af480(arg0 + 0x4F8, *(PAIR8 *) (&data_ov021_02231e80));
    } else {
        func_020af454(arg0 + 0x4F8);
    }
    if (M2C_FIELD(arg0, u8 *, 0x5E4) != 0) {
        func_020af480(arg0 + 0x5C8, *(PAIR8 *) (&data_ov021_02231e80));
    } else {
        func_020af454(arg0 + 0x5C8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_02231d10));
    func_020a2eb0(sp0, 0xF, 1);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
