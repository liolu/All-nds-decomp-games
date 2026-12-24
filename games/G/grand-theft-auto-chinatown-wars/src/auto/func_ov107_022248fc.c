/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020aca90();      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();           /* extern */
s32 func_ov107_02224a60();                          /* extern */
extern M2C_UNK data_ov107_0222cac0;
extern M2C_UNK data_ov107_0222cac8;
extern M2C_UNK data_ov107_0222cad0;

void func_ov107_022248fc(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    u32 temp_r0;

    if (func_ov107_02224a60() != 0) {
        M2C_FIELD(arg0, s8 *, 0x50)  = 1;
        M2C_FIELD(arg0, s8 *, 0x52)  = 0;
        M2C_FIELD(arg0, s8 *, 0x53)  = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        if (func_02016cd0(arg0 + 0x80) != 0) {
            func_02016c80(arg0 + 0x80);
        }
        if (func_020a74d8(arg0 + 0x38) != 0) {
            temp_r0 = M2C_FIELD(arg0, u32 *, 0x4C);
            switch (temp_r0) {
                case 0:
                    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222cad0));
                    return;
                case 1:
                    func_020b400c(sp10, arg0 + 0x38);
                    func_020aca90(arg0 + 0x1C, sp10, 0x100000);
                    func_020a2660(sp10);
                    return;
                case 2:
                    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222cac8));
                    return;
                case 3:
                    if (M2C_FIELD(arg0, u8 *, 0x5C) != 0) {
                        func_020b400c(sp8, arg0 + 0x38);
                        func_020ac968(arg0 + 0x1C, sp8, 0x10D00000);
                        func_020a2660(sp8);
                        return;
                    }
                    func_020b400c(sp0, arg0 + 0x38);
                    func_020ac968(arg0 + 0x1C, sp0, 0x10100000);
                    func_020a2660(sp0);
                    return;
            }
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222cac0));
        }
    } else {
    }
}
