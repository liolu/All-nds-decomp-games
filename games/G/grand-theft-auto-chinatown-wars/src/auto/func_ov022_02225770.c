/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov022_02225830();           /* extern */
M2C_UNK func_ov022_022258b4();     /* extern */
M2C_UNK func_ov022_022258c4();                /* extern */
M2C_UNK func_ov022_022258d0();     /* extern */
M2C_UNK func_ov022_02227320();                /* extern */
s32 func_ov022_02227828();                    /* extern */
s32 func_ov022_0222786c();                    /* extern */
M2C_UNK func_ov022_02227948();                /* extern */
extern M2C_UNK data_ov022_0222a990;
extern M2C_UNK data_ov022_0222a998;

void func_ov022_02225770(void *arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020af454();
    if (M2C_FIELD(arg0, s32 *, 0x774) != -1) {
        func_ov022_02227948(arg0);
        func_ov022_02225830(arg0 + 0xC4 + (0x1A4 * M2C_FIELD(arg0, s32 *, 0x774)), 0);
        func_ov022_022258b4(spC, arg0 + 0xC4 + (0x1A4 * M2C_FIELD(arg0, s32 *, 0x774)));
        func_ov022_022258c4(arg0 + 0xC4 + (0x1A4 * M2C_FIELD(arg0, s32 *, 0x774)));
        M2C_FIELD(arg0, s32 *, 0x774) = -1;
        func_02001ff8(sp0, spC);
        func_ov022_022258d0(arg0 + 0x20, sp0);
        func_ov022_02227320(arg0);
        M2C_FIELD(arg0, s32 *, 0xBC) = 1;
        if ((func_ov022_02227828(arg0) != 0) || (func_ov022_0222786c(arg0) != 0)) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a998));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a990));
    }
}
