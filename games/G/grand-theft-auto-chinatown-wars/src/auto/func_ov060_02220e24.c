/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ad3b4();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov060_02220d10();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov060_022292c8;

void func_ov060_02220e24(void *arg0) {
    s32 sp0[2];

    func_02016c80(arg0 + 0x38);
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        if ((s32) * (s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x74) + (M2C_FIELD(arg0, s32 *, 0x40) * 4)) > 0) {
            if ((M2C_FIELD(arg0, u8 *, 0x79) != 0) && (M2C_FIELD(arg0, u8 *, 0x1C) != 0) &&
                (func_020a74d8(arg0 + 0x28) != 0)) {
                func_020ad3b4(arg0 + 0x28, *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x74) + (M2C_FIELD(arg0, s32 *, 0x40) * 4)),
                              0x100000, 0);
            }
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_022292c8));
            func_020b61e8(&data_021ebfe2, *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x74) + (M2C_FIELD(arg0, s32 *, 0x40) * 4)),
                          sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov060_02220d10(arg0);
        return;
    }
    func_ov060_02220d10(arg0);
}
