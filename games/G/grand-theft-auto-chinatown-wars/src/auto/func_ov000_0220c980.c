/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a29ec();        /* extern */
M2C_UNK func_020a2b30();   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov000_0220c8c8(); /* extern */
extern M2C_UNK data_ov000_02215160;
extern M2C_UNK data_ov000_02215fec;
extern M2C_UNK data_ov000_022170d4;
extern u8 data_ov000_02217d8c;

void func_ov000_0220c980(void *arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp4[1];

    func_02016cf0(arg0, &data_ov000_022170d4);
    M2C_FIELD(arg0, s32 *, 0x5C) = -1;
    if (data_ov000_02217d8c == 0) {
        data_ov000_02217d8c = 1;
        func_02001970(sp4, 0xC00);
        func_020a2b30(sp8, 0x64, sp4);
        func_020a29ec(sp10, sp8);
        func_ov000_0220c8c8(arg0 + 0x1C, &data_ov000_02215160, 0x1E, sp10, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x64) = -0x63;
    M2C_FIELD(arg0, s8 *, 0x60)  = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02215fec));
}
