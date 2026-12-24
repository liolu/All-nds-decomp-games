/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_ov000_021fe39c();           /* extern */
M2C_UNK func_ov000_021fee50();           /* extern */
M2C_UNK func_ov000_021fef5c();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216d44;
extern M2C_UNK data_ov000_022171d8;

void func_ov000_021feedc(void *arg0, s32 arg1, s32 arg2) {
    s32 sp8[1];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov000_022171d8);
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_ov000_021fee50(arg0 + 0x48, arg2);
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    func_02001c54(arg0 + 0xA4, arg0 + 0x54);
    func_02001c54(arg0 + 0xB0, arg0 + 0x60);
    func_ov000_021fe39c(arg0, 1);
    func_ov000_021fef5c(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216d44));
    func_02002008(sp8, 0x78);
    func_020a7650(&data_021ec67c, arg0 + 0x54, sp8, sp0);
    func_02002a58(sp0);
}
