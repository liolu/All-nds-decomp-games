/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    u8 unk_92[0xea];
    s32 unk_17c;
    s16 unk_180;
    u8 unk_182[0xc];
    s16 unk_18e;
    u16 unk_190;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_020ad804();                                /* extern */

void func_0205030c(Obj *arg0) {
    s32 temp_r1;

    if (arg0->unk_0a != 2) {
        arg0->unk_91 = 0;
        return;
    }
    temp_r1 = arg0->unk_17c;
    if (temp_r1 > 0xFA0) {
        arg0->unk_190 = 0U;
        arg0->unk_180 = 0;
        return;
    }
    if (temp_r1 <= 0xC44) {
        if (arg0->unk_190 == 0) {
            if (func_01ffd2c4(&data_02144c34, 0x200) == 0) {
                arg0->unk_190 = 2U;
            }
            if (func_01ffd2c4(&data_02144c34, 0x600) != 0) {
                arg0->unk_190 = 1U;
            }
            return;
        }
        if (func_020ad804() != 0) {
            arg0->unk_18e = (s16) arg0->unk_44;
            arg0->unk_44  = (s16) (arg0->unk_44 + ((arg0->unk_190 - 1) << 0xB));
            if (func_01ffd2c4(&data_02144c34, 0x200) == 0) {
                arg0->unk_91 = 0;
                arg0->unk_0a = 5U;
            }
            arg0->unk_44 = (s16) arg0->unk_18e;
        }
    }
}
